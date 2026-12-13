// 功能：功能未能确认；可见对 __memzero、arm_copy_from_user 的调用。
// 名称：sys_futex
// 地址：0xc0451d7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sys_futex(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
         undefined4 param_6)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_r1;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  uint uStack_24;
  int iStack_20;

  uVar5 = param_2 & 0xfffffe7f;
  uStack_4c = param_2;
  if (param_4 == 0) {
    puVar1 = (undefined8 *)0x0;
  }
  else if ((uVar5 == 0 || uVar5 == 6) || (puVar1 = (undefined8 *)0x0, (param_2 & 0xfffffe7d) == 9))
  {
    uVar4 = *(uint *)(((uint)&uStack_50 & 0xffffe000) + 8);
    if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      piVar3 = &iStack_28;
      uStack_4c = 8;
LAB_c0451e74:
      __memzero(piVar3,uStack_4c);
      return 0xfffffff2;
    }
    uStack_4c = arm_copy_from_user(&iStack_28,param_4,8);
    piVar3 = (int *)((int)&iStack_20 - uStack_4c);
    if (uStack_4c != 0) goto LAB_c0451e74;
    if ((iStack_28 < 0) || (999999999 < uStack_24)) {
      return 0xffffffea;
    }
    uStack_30 = (longlong)iStack_28 * 1000000000 + (ulonglong)uStack_24;
    puVar1 = &uStack_30;
    if (uVar5 == 0) {
      uStack_3c = uStack_4c;
      ktime_get(&uStack_38);
      uStack_50 = (undefined4)uStack_30;
      uStack_4c = uStack_30._4_4_;
      ktime_add_safe(&uStack_38,extraout_r1,uStack_38,uStack_34);
      puVar1 = &uStack_30;
      uStack_30 = CONCAT44(uStack_34,uStack_38);
      uStack_4c = uStack_3c;
      goto LAB_c0451e14;
    }
  }
  uVar4 = uVar5 - 3;
  bVar7 = 0xb < uVar5;
  bVar6 = uVar5 == 0xc;
  if (!bVar6) {
    bVar7 = 1 < uVar4;
  }
  if (!bVar7 || (bVar6 || uVar4 == 2)) {
    uStack_4c = param_4;
  }
  if (bVar7 && (!bVar6 && uVar4 != 2)) {
    uStack_4c = 0;
  }
LAB_c0451e14:
  uStack_48 = param_6;
  uStack_50 = param_5;
  uVar2 = do_futex(param_1,param_2,param_3,puVar1);
  return uVar2;
}
