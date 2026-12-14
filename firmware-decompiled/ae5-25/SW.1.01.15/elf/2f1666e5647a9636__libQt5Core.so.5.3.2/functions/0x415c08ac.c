// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray，使用字符串 "EUC-KR"，返回处理结果。
// 名称：FUN_415c08ac
// 地址：0x415c08ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415c08ac(QByteArray *param_1)

{
  QByteArray::QByteArray(param_1,"EUC-KR",-1);
  return param_1;
}
