// 功能：功能未能确认；可见对 __swap_duplicate、add_swap_count_continuation 的调用。
// 名称：swap_duplicate
// 地址：0xc048996c
// 组件：Linux
// 反编译器：Ghidra 12.2

int swap_duplicate(undefined4 param_1)

{
  int iVar1;

  do {
    iVar1 = __swap_duplicate(param_1,1);
    if (iVar1 != -0xc) {
      return 0;
    }
    iVar1 = add_swap_count_continuation(param_1,0x2080020);
  } while (iVar1 == 0);
  return iVar1;
}
