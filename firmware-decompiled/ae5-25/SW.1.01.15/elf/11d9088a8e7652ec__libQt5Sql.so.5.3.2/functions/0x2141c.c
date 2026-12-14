// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020912。
// 名称：FUN_0002141c
// 地址：0x2141c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002141c(undefined4 *param_1,int param_2)

{
  QTextStream::operator<<((QTextStream *)*param_1,param_2);
  FUN_00020912(param_1);
  return;
}
