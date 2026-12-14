// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dl_iterate_phdr，操作全局量 DAT_0058a050，根据条件分支处理。
// 名称：FUN_000f1b90
// 地址：0xf1b90
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f1b90(undefined4 param_1)

{
  if (DAT_0058a050 == '\0') {
    return;
  }
  dl_iterate_phdr(0xf1981,param_1);
  return;
}
