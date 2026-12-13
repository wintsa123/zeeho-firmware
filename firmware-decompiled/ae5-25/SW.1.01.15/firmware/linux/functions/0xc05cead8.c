// 功能：功能未能确认；可见对 usb_copy_descriptors、usb_free_all_descriptors 的调用。
// 名称：usb_assign_descriptors
// 地址：0xc05cead8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_assign_descriptors(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = **(int **)(*(int *)(param_1 + 0x18) + 0x1c);
  if (param_2 == 0) {
LAB_c05ceaf8:
    if (param_3 != 0) {
      iVar1 = usb_copy_descriptors(param_3);
      *(int *)(param_1 + 0xc) = iVar1;
      if (iVar1 == 0) goto LAB_c05ceb2a;
    }
    if ((param_4 != 0) && (4 < *(uint *)(iVar3 + 0x28))) {
      iVar1 = usb_copy_descriptors(param_4);
      *(int *)(param_1 + 0x10) = iVar1;
      if (iVar1 == 0) goto LAB_c05ceb2a;
    }
    if ((param_5 != 0) && (5 < *(uint *)(iVar3 + 0x28))) {
      iVar3 = usb_copy_descriptors(param_5);
      *(int *)(param_1 + 0x14) = iVar3;
      if (iVar3 == 0) goto LAB_c05ceb2a;
    }
    uVar2 = 0;
  }
  else {
    iVar1 = usb_copy_descriptors(param_2);
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 != 0) goto LAB_c05ceaf8;
LAB_c05ceb2a:
    usb_free_all_descriptors(param_1);
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
