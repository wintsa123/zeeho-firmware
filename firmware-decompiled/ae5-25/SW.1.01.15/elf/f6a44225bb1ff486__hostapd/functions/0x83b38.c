// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：FUN_00083b38
// 地址：0x83b38
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined * FUN_00083b38(uint param_1)

{
  snprintf(&DAT_000d04d8,0x11,"%u.%u.%u.%u",param_1 >> 0x18,(param_1 & 0xffffff) >> 0x10,
           (param_1 & 0xffff) >> 8,param_1 & 0xff);
  return &DAT_000d04d8;
}
