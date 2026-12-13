// 功能：功能未能确认；可见对 png_get_io_ptr、QIODevice::write 的调用。
// 名称：FUN_41b0795c
// 地址：0x41b0795c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0795c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;

  puVar1 = (undefined4 *)png_get_io_ptr();
  uVar2 = QIODevice::write((char *)*puVar1,(ulonglong)param_3);
  if (param_3 != uVar2) {
    png_error(param_1,"Write Error");
  }
  return;
}
