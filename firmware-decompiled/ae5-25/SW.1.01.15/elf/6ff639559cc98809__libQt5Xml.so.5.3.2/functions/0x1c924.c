// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c538，操作全局量 PTR_FUN_00021fa8_1_0003c7e0，读写参数对象字段。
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
