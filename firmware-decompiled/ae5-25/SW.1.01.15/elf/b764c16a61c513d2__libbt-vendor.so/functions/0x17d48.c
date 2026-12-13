// 功能：调用 strcpy 复制字符串。
// 名称：userial_set_port
// 地址：0x17d48
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 userial_set_port(undefined4 param_1,char *param_2)

{
  strcpy(&DAT_0003b474,param_2);
  return 0;
}
