// 功能：功能未能确认。
// 名称：mm_find_pmd
// 地址：0xc0481794
// 组件：Linux
// 反编译器：Ghidra 12.2

int mm_find_pmd(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x24) + (param_2 >> 0x15) * 8;
  if (*(int *)(*(int *)(param_1 + 0x24) + (param_2 >> 0x15) * 8) == 0) {
    iVar1 = 0;
  }
  return iVar1;
}
