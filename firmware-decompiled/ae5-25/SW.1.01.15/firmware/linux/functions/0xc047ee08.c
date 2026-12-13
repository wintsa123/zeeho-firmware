// 功能：查找 vma_prev。
// 名称：find_vma_prev
// 地址：0xc047ee08
// 组件：Linux
// 反编译器：Ghidra 12.2

void find_vma_prev(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = find_vma();
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 4);
    *param_3 = 0;
    if (iVar1 != 0) {
      do {
        *param_3 = iVar1 + -0x10;
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != 0);
      return;
    }
  }
  else {
    *param_3 = *(int *)(iVar1 + 0xc);
  }
  return;
}
