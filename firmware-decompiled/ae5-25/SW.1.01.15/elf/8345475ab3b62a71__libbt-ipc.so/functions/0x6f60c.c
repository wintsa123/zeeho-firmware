// 功能：功能未能确认；可见对 big_endian_store_16、big_endian_read_16 的调用。
// 名称：obex_message_builder_header_add_variable
// 地址：0x6f60c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
obex_message_builder_header_add_variable
          (int param_1,int param_2,undefined1 param_3,void *param_4,ushort param_5)

{
  ushort uVar1;
  uint uVar2;
  uint __n;
  undefined2 local_1c;
  undefined1 local_1a;

  __n = (uint)param_5;
  local_1c = CONCAT11(local_1c._1_1_,param_3);
  big_endian_store_16(&local_1c,1,__n + 3 & 0xffff);
  uVar1 = big_endian_read_16(param_1,1);
  uVar2 = (uint)uVar1;
  if ((int)(uVar2 + 3) <= param_2) {
    *(undefined2 *)(param_1 + uVar2) = local_1c;
    *(undefined1 *)(param_1 + uVar2 + 2) = local_1a;
    big_endian_store_16(param_1,1,uVar1 + 3);
    uVar2 = big_endian_read_16(param_1,1);
    if ((int)(__n + (uVar2 & 0xffff)) <= param_2) {
      memcpy((void *)((uVar2 & 0xffff) + param_1),param_4,__n);
      big_endian_store_16(param_1,1,__n + (uVar2 & 0xffff) & 0xffff);
      return 0;
    }
  }
  return 7;
}
