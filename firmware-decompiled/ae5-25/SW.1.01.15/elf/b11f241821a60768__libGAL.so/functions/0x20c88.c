// 功能：功能未能确认。
// 名称：gcoSURF_GetSize
// 地址：0x20c88
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_GetSize(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  DAT_00055534 = DAT_00055534 + 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x20);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x24);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x200);
  }
  DAT_00055534 = DAT_00055534 + 1;
  return 0;
}
