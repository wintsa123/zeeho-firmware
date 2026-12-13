// 功能：将调用转交给 __tty_buffer_request_room。
// 名称：tty_buffer_request_room
// 地址：0xc0558188
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_buffer_request_room(undefined4 param_1,undefined4 param_2)

{
  __tty_buffer_request_room(param_1,param_2,0);
  return;
}
