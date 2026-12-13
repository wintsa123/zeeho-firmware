// 功能：功能未能确认；可见对 arm_copy_from_user、usb_ifnum_to_if 的调用。
// 名称：proc_getdriver
// 地址：0xc05c7fc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_getdriver(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 auStack_118 [4];
  undefined4 uStack_114;
  undefined1 auStack_110 [256];

  puVar4 = *(undefined4 **)(((uint)auStack_118 & 0xffffe000) + 8);
  puVar2 = (undefined4 *)(param_2 + 0x104);
  puVar3 = puVar2;
  if (param_2 < 0xfffffefc) {
    puVar3 = (undefined4 *)((int)puVar2 + (-1 - (int)puVar4));
  }
  if (param_2 < 0xfffffefc && puVar2 <= puVar4) {
    puVar4 = (undefined4 *)0x0;
  }
  if (puVar4 == (undefined4 *)0x0) {
    iVar1 = arm_copy_from_user(&uStack_114,param_2,0x104);
    puVar3 = &uStack_114;
    puVar2 = (undefined4 *)((0x104 - iVar1) + (int)puVar3);
    if (iVar1 == 0) {
      iVar1 = usb_ifnum_to_if(*(undefined4 *)(param_1 + 8),uStack_114);
      if ((iVar1 == 0) || (*(undefined4 **)(iVar1 + 100) == (undefined4 *)0x0)) {
        return 0xffffffc3;
      }
      strlcpy(auStack_110,**(undefined4 **)(iVar1 + 100),0x100);
      uVar5 = *(uint *)(((uint)auStack_118 & 0xffffe000) + 8);
      if (param_2 < 0xfffffefc && param_2 + 0x104 <= uVar5) {
        uVar5 = 0;
      }
      if (uVar5 != 0) {
        return 0xfffffff2;
      }
      iVar1 = arm_copy_to_user(param_2,&uStack_114,0x104);
      if (iVar1 == 0) {
        return 0;
      }
      return 0xfffffff2;
    }
  }
  else {
    puVar2 = &uStack_114;
    iVar1 = 0x104;
  }
  __memzero(puVar2,iVar1,puVar3);
  return 0xfffffff2;
}
