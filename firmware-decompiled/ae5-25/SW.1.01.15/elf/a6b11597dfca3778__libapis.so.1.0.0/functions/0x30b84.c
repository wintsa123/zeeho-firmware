// 功能：BT936Control::bt_serial_close()：若串口 fd 有效则 close 并把 fd 置 -1，返回 0。
// 名称：bt_serial_close
// 地址：0x30b84
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::bt_serial_close() */

undefined4 __thiscall BT936Control::bt_serial_close(BT936Control *this)

{
  if (-1 < *(int *)(this + 8)) {
    close(*(int *)(this + 8));
    *(undefined4 *)(this + 8) = 0xffffffff;
  }
  return 0;
}
