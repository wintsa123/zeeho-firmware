// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004008a、FUN_00053548、FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ab256
// 地址：0xab256
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000ab256(int param_1)

{
  if (param_1 != 0) {
    FUN_0004008a(*(undefined4 *)(param_1 + 4),0xab1fd);
    FUN_00053548(0xb,param_1,param_1 + 0xc);
    FUN_0002a054(param_1);
  }
  return;
}
