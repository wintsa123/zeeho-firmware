// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415737fc、QString::mid，返回处理结果。
// 名称：FUN_415738d2
// 地址：0x415738d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415738d2(int param_1,int param_2)

{
  FUN_415737fc(param_2);
  QString::mid(param_1,param_2);
  return param_1;
}
