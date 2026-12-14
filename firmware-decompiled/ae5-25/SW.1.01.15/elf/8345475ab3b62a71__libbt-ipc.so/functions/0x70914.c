// 功能：GATT 服务器端发送机会通知薄封装：将参数转交底层通知函数。
// 名称：lib_gatt_server_can_send_now
// 地址：0x70914
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gatt_server_can_send_now(undefined4 param_1)

{
  (*(code *)&LAB_00030930)(param_1,4);
  return;
}
