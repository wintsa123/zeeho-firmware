// 功能：判断是否为 subdir。
// 名称：is_subdir
// 地址：0xc04a20f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool is_subdir(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == param_2) {
    return true;
  }
  do {
  } while (_DAT_c0843844 << 0x1f < 0);
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x10);
    if (param_1 == iVar1) {
      return false;
    }
  } while (param_2 != param_1);
  return iVar1 != 0;
}
