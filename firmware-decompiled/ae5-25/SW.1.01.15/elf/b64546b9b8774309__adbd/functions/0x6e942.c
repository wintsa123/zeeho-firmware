// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ff6c、FUN_0003fe3e、FUN_0003d0f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006e942
// 地址：0x6e942
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006e942(int param_1,int param_2)

{
  int iVar1;

  while( true ) {
    iVar1 = FUN_0003ff6c(*(undefined4 *)(param_1 + 4),param_2);
    if (iVar1 < 0) break;
    FUN_0003fe3e(*(undefined4 *)(param_1 + 4),iVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (param_2 == *(int *)(param_1 + 8)) {
    FUN_0003d0f0(param_2,0);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
