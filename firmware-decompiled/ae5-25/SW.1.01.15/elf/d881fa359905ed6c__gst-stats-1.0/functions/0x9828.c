// 功能：功能未能确认。
// 名称：FUN_00009828
// 地址：0x9828
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00009828(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0xffffffff) || ((uint)DAT_00016424[1] <= param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*DAT_00016424 + param_1 * 4);
  }
  return uVar1;
}
