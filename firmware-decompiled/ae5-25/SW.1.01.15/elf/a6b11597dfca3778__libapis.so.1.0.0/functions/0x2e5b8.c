// 功能：通过过程链接表转发对 BT936Control::bt_serial_write 的调用。
// 名称：bt_serial_write
// 地址：0x2e5b8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall BT936Control::bt_serial_write(BT936Control *this,char *param_1)

{
  bt_serial_write(this,param_1);
  return;
}
