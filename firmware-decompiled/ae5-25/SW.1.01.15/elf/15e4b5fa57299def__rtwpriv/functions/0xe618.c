// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0000a2b6，操作全局量 DAT_0003d7f0、DAT_0003d7ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000e618
// 地址：0xe618
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000e618(int *param_1)

{
  FUN_0000a172(&DAT_0003d7f0);
  param_1[1] = 0;
  *param_1 = (int)DAT_0003d7ec;
  if (DAT_0003d7ec != (int *)0x0) {
    *(int **)((int)DAT_0003d7ec + 4) = param_1;
  }
  DAT_0003d7ec = param_1;
  FUN_0000a2b6(&DAT_0003d7f0);
  return;
}
