// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：FUN_0007f1c4
// 地址：0x7f1c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_0007f1c4(byte *param_1)

{
  snprintf(&DAT_00172501,0x19,"%02x:%02x:%02x:%02x:%02x:%02x@%u",(uint)*param_1,(uint)param_1[1],
           (uint)param_1[2],(uint)param_1[3],(uint)param_1[4],(uint)param_1[5],
           (*(ushort *)(param_1 + 6) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 6) >> 8));
  return &DAT_00172501;
}
