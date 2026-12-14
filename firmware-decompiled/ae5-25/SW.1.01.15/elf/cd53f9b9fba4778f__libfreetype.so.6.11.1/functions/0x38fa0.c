// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00038dec、ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00038fa0
// 地址：0x38fa0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00038fa0(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 100);
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_00038dec();
  }
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x90));
  *(undefined4 *)(param_1 + 0x90) = 0;
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x84) = 0;
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x88));
  *(undefined4 *)(param_1 + 0x88) = 0;
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x8c));
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}
