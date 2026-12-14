// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f4a4、FUN_0001f554，操作全局量 DAT_000c2abc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f65c
// 地址：0x1f65c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f65c(int param_1)

{
  while (FUN_0001f4a4(param_1), *(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)) != '\0')
  {
    FUN_0001f554(param_1);
  }
  if (DAT_000c2abc < 1) {
    DAT_000c2abc = 1;
  }
  return;
}
