// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c538，操作全局量 PTR_FUN_00021ec0_1_0003c9c0，读写参数对象字段。
// 名称：FUN_0001cc34
// 地址：0x1cc34
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001cc34(undefined4 *param_1,undefined4 param_2,undefined4 param_3,QString *param_4,
            QString *param_5)

{
  FUN_0001c538();
  *param_1 = &PTR_FUN_00021ec0_1_0003c9c0;
  QString::operator=((QString *)(param_1 + 7),param_4);
  QString::operator=((QString *)(param_1 + 8),param_5);
  return param_1;
}
