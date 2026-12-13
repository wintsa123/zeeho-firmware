// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2198 处的操作。
// 名称：gco2D_UnSet2DEngine
// 地址：0x1ee14
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_UnSet2DEngine(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  DAT_00055520 = DAT_00055520 + 1;
  if (*(int *)(param_1 + 0x2198) != 0) {
    iVar1 = FUN_00026de4(*(int *)(param_1 + 0x2198),1,param_3,DAT_00055520,param_4);
    if (iVar1 < 0) {
      DAT_00055520 = DAT_00055520 + 1;
    }
    *(undefined4 *)(param_1 + 0x2198) = 0;
  }
  DAT_00055520 = DAT_00055520 + 1;
  return 0;
}
