// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040b30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00040b92
// 地址：0x40b92
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00040b92(int param_1)

{
  if (*(int *)(param_1 + 4) != -1) {
    FUN_00040b30();
  }
  return param_1;
}
