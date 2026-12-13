// 功能：功能未能确认；可见对 do_sigaction、arm_copy_to_user 的调用。
// 名称：sys_rt_sigaction
// 地址：0xc0427990
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_rt_sigaction(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_38 [20];
  undefined1 auStack_24 [20];

  puVar4 = auStack_38;
  if (param_4 != 8) {
    return -0x16;
  }
  puVar2 = (undefined1 *)0x0;
  if (param_2 == 0) {
LAB_c04279ca:
    if (param_3 == 0) {
      iVar1 = do_sigaction(param_1,puVar2,0);
      return iVar1;
    }
    iVar1 = do_sigaction(param_1,puVar2,auStack_24);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar3 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (param_3 < 0xffffffec && param_3 + 0x14 <= uVar3) {
      uVar3 = 0;
    }
    if ((uVar3 == 0) && (iVar1 = arm_copy_to_user(param_3,auStack_24,0x14), iVar1 == 0)) {
      return 0;
    }
  }
  else {
    uVar3 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (param_2 < 0xffffffec && param_2 + 0x14 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar1 = arm_copy_from_user(auStack_38,param_2,0x14);
      puVar4 = auStack_24 + -iVar1;
      if (iVar1 == 0) {
        puVar2 = auStack_38;
        goto LAB_c04279ca;
      }
    }
    else {
      iVar1 = 0x14;
    }
    __memzero(puVar4,iVar1);
  }
  return -0xe;
}
