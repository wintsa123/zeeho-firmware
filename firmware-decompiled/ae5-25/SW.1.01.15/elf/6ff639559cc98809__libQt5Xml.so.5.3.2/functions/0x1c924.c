// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe 处的操作。
// 名称：FUN_0001c924
// 地址：0x1c924
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001c924(undefined4 *param_1,undefined4 param_2,undefined4 param_3,QString *param_4)

{
  FUN_0001c538();
  *param_1 = &PTR_FUN_00021fa8_1_0003c7e0;
  QString::operator=((QString *)(param_1 + 7),param_4);
  *(undefined1 *)(param_1 + 0xe) = 0;
  return param_1;
}
