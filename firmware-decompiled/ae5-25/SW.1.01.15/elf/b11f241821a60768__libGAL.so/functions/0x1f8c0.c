// 功能：功能未能确认。
// 名称：gcsRECT_Normalize
// 地址：0x1f8c0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcsRECT_Normalize(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_0005552c + 1;
  if (param_1 == (int *)0x0) {
    DAT_0005552c = DAT_0005552c + 2;
    return 0xffffffff;
  }
  iVar2 = *param_1;
  DAT_0005552c = iVar1;
  if (param_1[2] < iVar2) {
    *param_1 = param_1[2];
    param_1[2] = iVar2;
  }
  iVar1 = param_1[3];
  if (iVar1 < param_1[1]) {
    param_1[3] = param_1[1];
    param_1[1] = iVar1;
  }
  DAT_0005552c = DAT_0005552c + 1;
  return 0;
}
