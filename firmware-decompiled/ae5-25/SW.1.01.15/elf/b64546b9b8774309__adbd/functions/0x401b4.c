// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qsort，根据条件分支处理。
// 名称：FUN_000401b4
// 地址：0x401b4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000401b4(size_t *param_1)

{
  if ((param_1 != (size_t *)0x0) && (param_1[2] == 0)) {
    qsort((void *)param_1[1],*param_1,4,(__compar_fn_t)param_1[4]);
    param_1[2] = 1;
  }
  return;
}
