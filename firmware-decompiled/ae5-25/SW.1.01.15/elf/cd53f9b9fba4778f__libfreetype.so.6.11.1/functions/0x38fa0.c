// 功能：功能未能确认；可见对 ft_mem_free 的调用。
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
