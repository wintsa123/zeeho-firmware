// 功能：功能未能确认；可见对 copy_page_to_iter 的调用。
// 名称：pipe_to_user
// 地址：0xc04ad15c
// 组件：Linux
// 反编译器：Ghidra 12.2

int pipe_to_user(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;

  iVar1 = copy_page_to_iter(*param_2,param_2[1],*(undefined4 *)(param_3 + 4),
                            *(undefined4 *)(param_3 + 0xc));
  if (iVar1 != *(int *)(param_3 + 4)) {
    iVar1 = -0xe;
  }
  return iVar1;
}
