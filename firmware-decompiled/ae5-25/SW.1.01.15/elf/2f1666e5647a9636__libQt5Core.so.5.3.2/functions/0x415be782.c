// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray，使用字符串 "GB2312"，返回处理结果。
// 名称：FUN_415be782
// 地址：0x415be782
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415be782(QByteArray *param_1)

{
  QByteArray::QByteArray(param_1,"GB2312",-1);
  return param_1;
}
