// 功能：功能未能确认；可见对 arm_copy_from_user、do_sys_settimeofday64 的调用。
// 名称：sys_settimeofday
// 地址：0xc04439bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_settimeofday(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int *piVar5;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  undefined1 auStack_28 [8];
  int iStack_20;
  int iStack_1c;
  uint uStack_18;

  piVar5 = &iStack_38;
  if (param_1 == 0) {
    puVar3 = (undefined1 *)0x0;
    if (param_2 == 0) goto LAB_c0443a80;
  }
  else {
    uVar4 = *(uint *)(((uint)&iStack_38 & 0xffffe000) + 8);
    if (param_1 < 0xfffffff8 && param_1 + 8 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      iVar1 = 8;
      goto LAB_c0443a8c;
    }
    iVar1 = arm_copy_from_user(&iStack_38,param_1,8);
    piVar5 = (int *)(auStack_28 + (-8 - iVar1));
    if (iVar1 != 0) goto LAB_c0443a8c;
    if (iStack_38 < 0) {
      return 0xffffffea;
    }
    if (999999 < uStack_34) {
      return 0xffffffea;
    }
    iStack_30 = iStack_38;
    uStack_2c = uStack_34 * 1000;
    puVar3 = (undefined1 *)0x0;
    if (param_2 == 0) goto LAB_c0443a4e;
  }
  uVar4 = *(uint *)(((uint)&iStack_38 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    iVar1 = arm_copy_from_user(auStack_28,param_2,8);
    piVar5 = (int *)(auStack_28 + (8 - iVar1));
    if (iVar1 == 0) {
      puVar3 = auStack_28;
      if (param_1 != 0) {
LAB_c0443a4e:
        if ((iStack_30 < 0) || (999999999 < uStack_2c)) {
          return 0xffffffea;
        }
        iStack_1c = iStack_30 >> 0x1f;
        uStack_18 = uStack_2c;
        iStack_20 = iStack_30;
        uVar2 = do_sys_settimeofday64(&iStack_20,puVar3);
        return uVar2;
      }
LAB_c0443a80:
      uVar2 = do_sys_settimeofday64(0,puVar3);
      return uVar2;
    }
  }
  else {
    piVar5 = (int *)auStack_28;
    iVar1 = 8;
  }
LAB_c0443a8c:
  __memzero(piVar5,iVar1);
  return 0xfffffff2;
}
