// 功能：功能未能确认。
// 名称：FUN_000097bc
// 地址：0x97bc
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000097bc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0xffffffff) || ((uint)DAT_00016420[1] <= param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*DAT_00016420 + param_1 * 4);
  }
  return uVar1;
}
