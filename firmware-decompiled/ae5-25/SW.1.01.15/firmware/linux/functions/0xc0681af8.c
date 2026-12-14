// 功能：在ping哈希表中取当前socket之后的下一个匹配项，未找到则回退到首个匹配（ping_get_first）。
// 名称：ping_get_next
// 地址：0xc0681af8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ping_get_next(int param_1,int param_2)

{
  int iVar1;

  if ((*(int *)(param_2 + 0x54) << 0x1f < 0) ||
     (iVar1 = *(int *)(param_2 + 0x54) + -0x54, iVar1 == 0)) {
    iVar1 = ping_get_first(param_1,**(int **)(param_1 + 0x48) + 1);
    return iVar1;
  }
  return iVar1;
}
