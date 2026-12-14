// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41596244
// 地址：0x41596244
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41596244(int *param_1,int param_2)

{
  if (*param_1 == 0) {
    param_1[10] = param_2;
  }
  return;
}
