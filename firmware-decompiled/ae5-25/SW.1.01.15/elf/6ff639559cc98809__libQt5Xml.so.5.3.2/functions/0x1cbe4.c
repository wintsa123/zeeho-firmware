// 功能：功能未能确认；函数体调用了 FUN_0001c538。
// 名称：FUN_0001cbe4
// 地址：0x1cbe4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001cbe4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,QString *param_4)

{
  FUN_0001c538();
  *param_1 = &PTR_FUN_00021ef0_1_0003c984;
  QString::operator=((QString *)(param_1 + 7),param_4);
  return param_1;
}
