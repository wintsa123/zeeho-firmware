// 功能：功能未能确认；可见对 big_endian_store_16、big_endian_read_16 的调用。
// 名称：obex_message_builder_request_create_connect
// 地址：0x6f698
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
obex_message_builder_request_create_connect
          (undefined1 *param_1,uint param_2,undefined1 param_3,undefined1 param_4,undefined2 param_5
          )

{
  ushort uVar1;
  undefined4 local_1c;

  if (2 < param_2) {
    *param_1 = 0x80;
    big_endian_store_16(param_1,1,3);
    local_1c._0_2_ = CONCAT11(param_4,param_3);
    big_endian_store_16(&local_1c,2,param_5);
    uVar1 = big_endian_read_16(param_1,1);
    if ((int)(uVar1 + 4) <= (int)param_2) {
      *(undefined4 *)(param_1 + uVar1) = local_1c;
      big_endian_store_16(param_1,1,uVar1 + 4);
      return 0;
    }
  }
  return 7;
}
