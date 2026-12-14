// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d383dc
// 地址：0x2d383dc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d383dc(int param_1,int param_2,int param_3)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    *(int *)(param_1 + iVar1 * 4) =
         *(int *)(param_2 + iVar1 * 8 + 4) + *(int *)(param_2 + iVar1 * 8);
  }
  return;
}
