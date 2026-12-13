// 功能：功能未能确认；可见对 ns_capable、CARRY4 的调用。
// 名称：sys_setdomainname
// 地址：0xc0429344
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_setdomainname(uint param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_58 [68];

  iVar1 = ns_capable(*(undefined4 *)
                      (*(int *)(*(int *)(*(int *)(((uint)auStack_58 & 0xffffe000) + 0xc) + 0x334) +
                               4) + 0x18c),0x15);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else if (param_2 < 0x41) {
    uVar4 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    if (!CARRY4(param_1,param_2) && param_1 + param_2 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      uVar4 = arm_copy_from_user(auStack_58,param_1,param_2);
    }
    else {
      uVar4 = param_2;
    }
    if (uVar4 == 0) {
      down_write(&DAT_c08088e0);
      pvVar2 = mmiocpy((void *)(*(int *)(*(int *)(*(int *)(((uint)auStack_58 & 0xffffe000) + 0xc) +
                                                 0x334) + 4) + 0x149),auStack_58,param_2);
      __memzero((int)pvVar2 + param_2,0x41 - param_2);
      uts_proc_notify(4);
      up_write(&DAT_c08088e0);
      uVar3 = 0;
    }
    else {
      __memzero(auStack_58 + (param_2 - uVar4),uVar4);
      uVar3 = 0xfffffff2;
    }
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
