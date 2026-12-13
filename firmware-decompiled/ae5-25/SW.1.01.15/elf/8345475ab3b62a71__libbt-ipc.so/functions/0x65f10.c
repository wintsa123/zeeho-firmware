// 功能：调用 memset 按字节填充内存。
// 名称：lib_avbp_ct_init
// 地址：0x65f10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_avbp_ct_init(undefined4 param_1)

{
  memset(&DAT_0015b088,0,0x26c);
  DAT_0015b08c = 0x65661;
  DAT_0015b088 = param_1;
  l2cap_register_service(0x65661,0x1b,0xffff,2);
  return;
}
