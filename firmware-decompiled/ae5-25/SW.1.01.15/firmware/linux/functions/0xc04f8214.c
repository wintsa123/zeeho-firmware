// 功能：功能未能确认。
// 名称：yaffs2_ybicmp
// 地址：0xc04f8214
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs2_ybicmp(int *param_1,int *param_2)

{
  int iVar1;

  if (*param_1 == *param_2) {
    iVar1 = param_1[1] - param_2[1];
  }
  else {
    iVar1 = *param_1 - *param_2;
  }
  return iVar1;
}
