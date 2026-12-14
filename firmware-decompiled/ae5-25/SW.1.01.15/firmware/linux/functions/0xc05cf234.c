// 功能：composite 挂起通知：清除 suspend 标志后依次调用各函数 suspend 回调与 gadget 驱动 suspend 回调，并降低 VBUS 电流。
// 名称：composite_suspend
// 地址：0xc05cf234
// 组件：Linux
// 反编译器：Ghidra 12.2

void composite_suspend(int param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x84);
  iVar1 = *(int *)(iVar4 + 0xc);
  if ((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0x28), piVar2 != (int *)(iVar1 + 0x28))) {
    do {
      if ((code *)piVar2[-4] != (code *)0x0) {
        (*(code *)piVar2[-4])(piVar2 + -0x16);
        iVar1 = *(int *)(iVar4 + 0xc);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)(iVar1 + 0x28));
  }
  pcVar3 = *(code **)(*(int *)(iVar4 + 0x48) + 0x20);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(iVar4);
  }
  *(byte *)(iVar4 + 0x24) = *(byte *)(iVar4 + 0x24) | 2;
  usb_gadget_vbus_draw(param_1);
  return;
}
