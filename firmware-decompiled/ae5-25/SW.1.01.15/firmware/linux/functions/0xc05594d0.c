// 功能：查询 pty 可写空间：若 pty 已停止返回 0，否则返回对端 tty_buffer_space_avail 的剩余空间
// 名称：pty_write_room
// 地址：0xc05594d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pty_write_room(int param_1)

{
  undefined4 uVar1;

  if ((int)((uint)*(byte *)(param_1 + 0x124) << 0x1f) < 0) {
    return 0;
  }
  uVar1 = tty_buffer_space_avail(*(undefined4 *)(*(int *)(param_1 + 0x138) + 400));
  return uVar1;
}
