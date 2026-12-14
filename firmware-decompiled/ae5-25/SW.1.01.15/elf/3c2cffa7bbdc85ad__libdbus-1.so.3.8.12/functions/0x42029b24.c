// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42030574，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42029b24
// 地址：0x42029b24
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029b24(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return;
  }
  FUN_42030574();
  return;
}
