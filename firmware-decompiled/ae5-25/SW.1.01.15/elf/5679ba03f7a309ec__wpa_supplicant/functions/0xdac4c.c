// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、open、write、close、FUN_000204c8，使用字符串 "%u "，根据条件分支处理，返回处理结果。
// 名称：FUN_000dac4c
// 地址：0xdac4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000dac4c(char *param_1,uint param_2)

{
  size_t __n;
  int __fd;
  ssize_t sVar1;
  char acStack_4c [56];

  __n = snprintf(acStack_4c,0x32,"%u\n",param_2);
  __fd = open(param_1,1);
  if (-1 < __fd) {
    sVar1 = write(__fd,acStack_4c,__n);
    if (-1 < sVar1) {
      close(__fd);
      return 0;
    }
    FUN_000204c8(2,"nl80211: Failed to write Linux system file: %s with the value of %d",param_1,
                 param_2);
    close(__fd);
  }
  return 0xffffffff;
}
