// 功能：功能未能确认；可见对 png_destroy_read_struct、QImageIOHandler 的调用。
// 名称：FUN_41b07c88
// 地址：0x41b07c88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImageIOHandler *
FUN_41b07c88(QImageIOHandler *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;

  *(undefined ***)param_1 = &PTR_FUN_41b07c88_1_41bf1cac;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x18) != 0) {
    png_destroy_read_struct(iVar1 + 0x18,iVar1 + 0x1c,iVar1 + 0x20,*(int *)(iVar1 + 0x18),param_4);
  }
  pvVar2 = *(void **)(param_1 + 8);
  if (pvVar2 != (void *)0x0) {
    FUN_41ada9e8((int)pvVar2 + 0x14);
    FUN_41ad6ade((int)pvVar2 + 8);
    operator_delete(pvVar2);
  }
  QImageIOHandler::~QImageIOHandler(param_1);
  return param_1;
}
