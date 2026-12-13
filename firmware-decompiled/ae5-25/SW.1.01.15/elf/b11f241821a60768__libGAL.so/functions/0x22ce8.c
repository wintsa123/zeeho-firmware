// 功能：功能未能确认。
// 名称：gcoSURF_ReferenceSurface
// 地址：0x22ce8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_ReferenceSurface(int param_1)

{
  *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + 1;
  DAT_00055534 = DAT_00055534 + 2;
  return 0;
}
