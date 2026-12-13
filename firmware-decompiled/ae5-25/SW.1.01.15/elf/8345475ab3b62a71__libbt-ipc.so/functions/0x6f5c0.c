// 功能：功能未能确认；可见对 big_endian_store_32、big_endian_read_16 的调用。
// 名称：obex_message_builder_header_add_word
// 地址：0x6f5c0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
obex_message_builder_header_add_word(int param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_20;
  undefined1 local_1c;

  local_20 = CONCAT31(local_20._1_3_,param_3);
  big_endian_store_32(&local_20,1,param_4);
  uVar1 = big_endian_read_16(param_1,1);
  uVar3 = (uint)uVar1;
  if (param_2 < (int)(uVar3 + 5)) {
    uVar2 = 7;
  }
  else {
    *(undefined4 *)(param_1 + uVar3) = local_20;
    *(undefined1 *)(param_1 + uVar3 + 4) = local_1c;
    big_endian_store_16(param_1,1,uVar1 + 5);
    uVar2 = 0;
  }
  return uVar2;
}
