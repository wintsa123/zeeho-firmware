// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：debugserver_client_set_ack_mode
// 地址：0x20714
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 debugserver_client_set_ack_mode(int param_1,int param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 4) = (uint)(param_2 == 0);
  return 0;
}
