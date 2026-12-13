// 功能：功能未能确认。
// 名称：gcoSURF_QueryReferenceCount
// 地址：0x22d14
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_QueryReferenceCount(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x210);
  DAT_00055534 = DAT_00055534 + 2;
  return 0;
}
