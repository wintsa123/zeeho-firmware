// 功能：实现 btcoex_chr_recv：查询、读取或获取所需数据；调用 memset、poll、FUN_0001b100、read、memcpy，使用字符串 "%s, SIGUSR2 should have caught us before this"，根据条件分支处理，包含循环遍历。
// 名称：btcoex_chr_recv
// 地址：0x1c7fc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 btcoex_chr_recv(void *param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;
  size_t __n;
  pollfd local_120;
  undefined1 auStack_118 [256];

  local_120.events = 0x201b;
  local_120.revents = 0;
  local_120.fd = rtk_prof._192_4_;
  memset(auStack_118,0,0xff);
  while (iVar1 = poll(&local_120,1,1000), iVar1 < 1) {
    if (rtk_prof[0xbd] == '\0') {
      FUN_0001b100("%s, SIGUSR2 should have caught us before this","btcoex_chr_recv");
      return 0xffffffff;
    }
  }
  if ((int)(((uint)local_120._4_4_ >> 0x10) << 0x1f) < 0) {
    do {
      __n = read(rtk_prof._192_4_,auStack_118,0xff);
      if (__n != 0xffffffff) {
        if ((int)__n < 0) {
          return 0xffffffff;
        }
        *param_2 = (char)__n;
        memcpy(param_1,auStack_118,__n);
        return 0;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
  }
  return 0xffffffff;
}
