// 功能：功能未能确认。
// 名称：gcoSURF_GetBottomBufferOffset
// 地址：0x21258
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_GetBottomBufferOffset(int param_1,undefined4 *param_2)

{
  DAT_00055534 = DAT_00055534 + 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x38);
  }
  DAT_00055534 = DAT_00055534 + 1;
  return 0;
}
