// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001af78、ft_mem_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001af94
// 地址：0x1af94
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001af94(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x28);
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar3 = 0;
    do {
      FUN_0001af78(*(undefined4 *)(iVar1 + iVar3 * 4));
      iVar2 = *(int *)(param_1 + 0x24);
      iVar1 = *(int *)(param_1 + 0x28);
      *(undefined4 *)(iVar1 + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  ft_mem_free(param_2);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}
