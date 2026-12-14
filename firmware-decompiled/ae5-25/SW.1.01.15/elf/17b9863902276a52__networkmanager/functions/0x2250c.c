// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000224dc，读写参数对象字段，返回处理结果。
// 名称：FUN_0002250c
// 地址：0x2250c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_0002250c(int param_1)

{
  FUN_000224dc(param_1,*(undefined4 *)(param_1 + 8));
  return param_1;
}
