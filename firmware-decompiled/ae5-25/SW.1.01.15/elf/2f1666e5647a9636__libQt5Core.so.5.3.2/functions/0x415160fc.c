// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray，使用字符串 "Africa/Lagos"，返回处理结果。
// 名称：FUN_415160fc
// 地址：0x415160fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415160fc(QByteArray *param_1,int param_2)

{
  QByteArray::QByteArray(param_1,"Africa/Lagos" + param_2,-1);
  return param_1;
}
