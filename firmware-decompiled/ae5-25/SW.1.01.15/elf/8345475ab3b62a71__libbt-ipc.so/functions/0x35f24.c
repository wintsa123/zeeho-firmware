// 功能：向串口描述符 DAT_000d7630 写入 C 字符串；串口未打开返回 -2，写入长度不符时记录错误。
// 名称：bt_serial_write
// 地址：0x35f24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* bt_serial_write(char const*) */

undefined4 bt_serial_write(char *param_1)

{
  int __fd;
  size_t sVar1;
  size_t sVar2;

  __fd = DAT_000d7630;
  if (DAT_000d7630 < 0) {
    return 0xfffffffe;
  }
  sVar1 = strlen(param_1);
  sVar1 = write(__fd,param_1,sVar1);
  sVar2 = strlen(param_1);
  if (sVar2 == sVar1) {
    return 0;
  }
  bw_debug(0,"bt_serial_write er %d",sVar1);
  return 0;
}
