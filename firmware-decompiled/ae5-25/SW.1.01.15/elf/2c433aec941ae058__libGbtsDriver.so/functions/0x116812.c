// 功能：QCA6125 补丁 0x51192，原处理后用对象 +0x1f2 选取统计项，将 +0x49 置零、+0x4c 置 0xff。
// 名称：FUN_00116812
// 地址：0x116812
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x51192 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00116812(int param_1)

{
  int iVar1;

  func_0x0005661c();
  iVar1 = _DAT_00051560;
  *(undefined1 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_00051560 + 0x49) = 0;
  *(undefined1 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar1 + 0x4c) = 0xff;
  FUN_00104c36(param_1 + 0x124);
  return;
}
