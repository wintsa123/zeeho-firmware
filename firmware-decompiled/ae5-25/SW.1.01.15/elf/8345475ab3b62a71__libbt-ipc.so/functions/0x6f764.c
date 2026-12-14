// 功能：初始化 OBEX SETPATH 请求（opcode 0x85），写 flags 字节并按需追加 Connection ID 头。
// 名称：obex_message_builder_request_create_set_path
// 地址：0x6f764
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
obex_message_builder_request_create_set_path
          (undefined1 *param_1,uint param_2,byte param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort local_1c;

  if (param_2 < 3) {
    return 7;
  }
  *param_1 = 0x85;
  big_endian_store_16(param_1,1,3);
  local_1c = (ushort)param_3;
  uVar1 = big_endian_read_16(param_1,1);
  if ((int)param_2 < (int)(uVar1 + 2)) {
    uVar2 = 7;
  }
  else {
    *(ushort *)(param_1 + uVar1) = local_1c;
    big_endian_store_16(param_1,1,uVar1 + 2);
    if (param_4 != -1) {
      uVar2 = obex_message_builder_header_add_word(param_1,param_2,0xcb,param_4);
      return uVar2;
    }
    uVar2 = 0x30;
  }
  return uVar2;
}
