// 功能：功能未能确认；可见对 qstrcmp 的调用。
// 名称：FUN_41af7c32
// 地址：0x41af7c32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41af7c32(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;

  uVar1 = qstrcmp((QByteArray *)*param_1,(QByteArray *)*param_2);
  return uVar1 >> 0x1f;
}
