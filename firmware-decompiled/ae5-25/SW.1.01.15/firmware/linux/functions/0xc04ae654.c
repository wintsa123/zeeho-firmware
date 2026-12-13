// 功能：功能未能确认；可见对 do_utimes、arm_copy_from_user 的调用。
// 名称：sys_futimesat
// 地址：0xc04ae654
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_futimesat(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;

  puVar5 = &uStack_30;
  puVar3 = (undefined4 *)0x0;
  if (param_3 == 0) {
LAB_c04ae6b8:
    uVar2 = do_utimes(param_1,param_2,puVar3,0);
  }
  else {
    uVar4 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff0 && param_3 + 0x10 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar1 = arm_copy_from_user(&uStack_30,param_3,0x10);
      puVar5 = (undefined4 *)((int)&uStack_20 - iVar1);
      if (iVar1 == 0) {
        if ((999999 < uStack_2c) || (999999 < uStack_24)) {
          return 0xffffffea;
        }
        iStack_1c = uStack_2c * 1000;
        iStack_14 = uStack_24 * 1000;
        puVar3 = &uStack_20;
        uStack_20 = uStack_30;
        uStack_18 = uStack_28;
        goto LAB_c04ae6b8;
      }
    }
    else {
      iVar1 = 0x10;
    }
    __memzero(puVar5,iVar1);
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
