// 功能：设置设备的 GRO flush 超时：把传入的 timeout 值写入 net_device 对应字段并返回 0。
// 名称：change_gro_flush_timeout
// 地址：0xc063ac80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 change_gro_flush_timeout(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1e8) = param_2;
  return 0;
}
