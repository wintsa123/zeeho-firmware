// 功能：功能未能确认。
// 名称：can_vma_merge_before
// 地址：0xc047df88
// 组件：Linux
// 反编译器：Ghidra 12.2

bool can_vma_merge_before(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;

  if ((((param_2 == *(int *)(param_1 + 0x28)) && (param_4 == *(int *)(param_1 + 0x50))) &&
      ((*(int *)(param_1 + 0x48) == 0 || (*(int *)(*(int *)(param_1 + 0x48) + 4) == 0)))) &&
     (((*(int *)(param_1 + 0x44) == 0 || param_3 == 0 &&
       ((param_1 == 0 ||
        (((int *)(param_1 + 0x3c) != *(int **)(param_1 + 0x3c) &&
         (*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x40))))))) ||
      (param_3 == *(int *)(param_1 + 0x44))))) {
    bVar1 = *(int *)(param_1 + 0x4c) == param_5;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
