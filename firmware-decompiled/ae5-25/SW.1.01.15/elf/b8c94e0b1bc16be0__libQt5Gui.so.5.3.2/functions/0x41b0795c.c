// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 png_get_io_ptr、QIODevice::write、png_error，使用字符串 "Write Error"，根据条件分支处理。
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
