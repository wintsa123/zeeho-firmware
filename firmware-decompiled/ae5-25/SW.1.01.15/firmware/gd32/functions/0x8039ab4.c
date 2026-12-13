// 功能：功能未能确认；函数体调用了 FUN_0801bad8、FUN_0802afd8。
// 名称：FUN_08039ab4
// 地址：0x8039ab4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08039ab4(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  FUN_0801bad8();
  FUN_0802afd8();
  FUN_0801c07c(((uint)((ulonglong)_DAT_20007e48 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3,extraout_r1,
               extraout_r2,(int)((ulonglong)_DAT_20007e48 * 0xcccccccd),in_r3);
  return;
}
