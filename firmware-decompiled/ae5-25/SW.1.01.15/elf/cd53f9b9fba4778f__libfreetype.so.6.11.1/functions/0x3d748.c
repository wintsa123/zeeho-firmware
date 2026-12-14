// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d748
// 地址：0x3d748
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0003d748(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = *(int *)(param_1 + 0x164);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x15c);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x60) + 8);
    if (iVar2 != 0) {
      do {
        ft_mem_free(uVar3,*(undefined4 *)(iVar1 + 0x10));
        iVar2 = iVar2 + -1;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined2 *)(iVar1 + 8) = 0;
        iVar1 = iVar1 + 0x14;
      } while (iVar2 != 0);
      iVar1 = *(int *)(param_1 + 0x164);
    }
    ft_mem_free(uVar3,iVar1);
    *(undefined4 *)(param_1 + 0x164) = 0;
  }
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined2 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  return;
}
