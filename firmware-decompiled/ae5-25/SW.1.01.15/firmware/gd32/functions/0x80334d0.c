// 功能：外部中断 20 入口，从 CAN 接收队列 0 取出一帧，检查队列句柄后转交给中断侧投递例程。
// 名称：entry_080334d0
// 地址：0x80334d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_080334d0(void)

{
  undefined1 auStack_1c [16];
  undefined4 local_c [2];

  local_c[0] = 0;
  FUN_08033398(0x40006400,0,auStack_1c);
  if (_DAT_2000e7bc != 0) {
    FUN_0803dcb6(_DAT_2000e7bc,auStack_1c,local_c,0);
  }
  return;
}
