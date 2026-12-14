// 功能：write_cache_pages 的回调：调用 mapping->a_ops->writepage 写单页，并在写回结果上记录 errseq 错误。
// 名称：__writepage
// 地址：0xc04698a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __writepage(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = (*(code *)**(undefined4 **)(param_3 + 0x2c))();
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 == -0x1c) {
    disableIRQinterrupts();
    *(uint *)(param_3 + 0x30) = *(uint *)(param_3 + 0x30) | 2;
    return;
  }
  disableIRQinterrupts();
  *(uint *)(param_3 + 0x30) = *(uint *)(param_3 + 0x30) | 1;
  return;
}
