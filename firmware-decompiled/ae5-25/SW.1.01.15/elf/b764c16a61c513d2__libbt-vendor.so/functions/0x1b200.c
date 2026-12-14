// 功能：实现 print_sbc_header：输出日志或调试信息；调用 FUN_0001b100，使用字符串 "syncword: %02x"，并访问全局量 UNK_00023880。
// 名称：print_sbc_header
// 地址：0x1b200
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void print_sbc_header(undefined1 *param_1)

{
  FUN_0001b100("syncword: %02x",*param_1);
  FUN_0001b100("freq %skHz",&UNK_00023880 + (uint)((byte)param_1[1] >> 6) * 8);
  FUN_0001b100("blocks %u",(&DAT_000238a0)[((byte)param_1[1] & 0x3f) >> 4]);
  FUN_0001b100("channel mode %s",&UNK_000238a8 + (((byte)param_1[1] & 0xf) >> 2) * 0x10);
  FUN_0001b100("allocation method %s",
               "LOUDNESS" + ((int)((uint)(byte)param_1[1] << 0x1e) >> 0x1f) * -0xc);
  FUN_0001b100("subbands %u",(&DAT_00023900)[(byte)param_1[1] & 1]);
  return;
}
