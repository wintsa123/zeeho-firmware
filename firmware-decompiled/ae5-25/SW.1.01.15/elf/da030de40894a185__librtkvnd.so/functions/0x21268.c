// 功能：功能未能确认；可见对 poll、read 的调用。
// 名称：btcoex_chr_recv
// 地址：0x21268
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 btcoex_chr_recv(void *param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;
  size_t __n;
  pollfd local_128;
  undefined1 auStack_120 [260];

  local_128.events = 0x201b;
  local_128.revents = 0;
  local_128.fd = rtk_prof._184_4_;
  memset(auStack_120,0,0xff);
  while (iVar1 = poll(&local_128,1,1000), iVar1 < 1) {
    if (rtk_prof[0xb4] == '\0') {
      FUN_0001f620("%s, SIGUSR2 should have caught us before this","btcoex_chr_recv");
      return 0xffffffff;
    }
  }
  if ((int)(((uint)local_128._4_4_ >> 0x10) << 0x1f) < 0) {
    do {
      __n = read(rtk_prof._184_4_,auStack_120,0xff);
      if (__n != 0xffffffff) {
        if (-1 < (int)__n) {
          *param_2 = (char)__n;
          memcpy(param_1,auStack_120,__n);
          return 0;
        }
        break;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    bw_debug(stdout,"ERROR in recvfrom");
  }
  else {
    bw_debug(stdout,"rtk_btcoex is wrong");
  }
  return 0xffffffff;
}
