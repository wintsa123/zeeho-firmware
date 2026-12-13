// 功能：功能未能确认。
// 名称：gcoSURF_GetColorType
// 地址：0x22854
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_GetColorType(int param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    DAT_00055534 = DAT_00055534 + 2;
    return 0xffffffff;
  }
  DAT_00055534 = DAT_00055534 + 2;
  *param_2 = *(undefined4 *)(param_1 + 0x144);
  return 0;
}
