// 功能：功能未能确认；可见对 big_endian_read_16、big_endian_store_16 的调用。
// 名称：obex_message_builder_header_add_byte
// 地址：0x6f584
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
obex_message_builder_header_add_byte(int param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined2 local_14;

  local_14 = CONCAT11(param_4,param_3);
  uVar1 = big_endian_read_16(param_1,1);
  if (param_2 < (int)(uVar1 + 2)) {
    uVar2 = 7;
  }
  else {
    *(undefined2 *)(param_1 + (uint)uVar1) = local_14;
    big_endian_store_16(param_1,1,uVar1 + 2);
    uVar2 = 0;
  }
  return uVar2;
}
