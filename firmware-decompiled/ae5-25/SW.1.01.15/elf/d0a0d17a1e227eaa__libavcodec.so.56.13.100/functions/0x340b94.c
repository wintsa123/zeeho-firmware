// 功能：功能未能确认。
// 名称：avpriv_find_pix_fmt
// 地址：0x340b94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avpriv_find_pix_fmt(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  while( true ) {
    if (iVar1 < 0) {
      return -1;
    }
    if (param_1[1] == param_2) break;
    param_1 = param_1 + 2;
    iVar1 = *param_1;
  }
  return iVar1;
}
