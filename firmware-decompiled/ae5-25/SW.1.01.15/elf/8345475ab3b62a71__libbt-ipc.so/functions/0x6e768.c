// 功能：调用 memset 按字节填充内存。
// 名称：lib_bip_client_init
// 地址：0x6e768
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_bip_client_init(undefined4 param_1)

{
  void *pvVar1;

  pvVar1 = memset(&DAT_00162f00,0,0x50);
  *(undefined4 *)((int)pvVar1 + 0x50) = param_1;
  return;
}
