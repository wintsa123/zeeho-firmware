// 功能：功能未能确认。
// 名称：gcsRECT_Width
// 地址：0x1f850
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcsRECT_Width(int *param_1,int *param_2)

{
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    DAT_0005552c = DAT_0005552c + 2;
    return 0xffffffff;
  }
  *param_2 = param_1[2] - *param_1;
  DAT_0005552c = DAT_0005552c + 2;
  return 0;
}
