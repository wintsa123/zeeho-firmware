// 功能：功能未能确认。
// 名称：gcsRECT_Height
// 地址：0x1f888
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcsRECT_Height(int param_1,int *param_2)

{
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    DAT_0005552c = DAT_0005552c + 2;
    return 0xffffffff;
  }
  *param_2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
  DAT_0005552c = DAT_0005552c + 2;
  return 0;
}
