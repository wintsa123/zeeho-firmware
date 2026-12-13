// 功能：功能未能确认；可见对 snprintf、open 的调用。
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
