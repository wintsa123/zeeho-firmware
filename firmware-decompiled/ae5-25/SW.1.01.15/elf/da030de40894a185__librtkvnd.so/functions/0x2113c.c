// 功能：实现 udpsocket_recv：查询、读取或获取所需数据；调用 memset、poll、recvfrom、bw_debug、memcpy，使用字符串 "ERROR in recvfrom"，根据条件分支处理，包含循环遍历。
// 名称：udpsocket_recv
// 地址：0x2113c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 udpsocket_recv(void *param_1,undefined1 *param_2)

{
  int iVar1;
  size_t __n;
  undefined4 uVar2;
  socklen_t local_13c;
  pollfd local_138;
  sockaddr sStack_130;
  undefined1 auStack_120 [256];

  local_13c = 0x10;
  local_138.events = 3;
  local_138.revents = 0;
  local_138.fd = rtk_prof._188_4_;
  memset(auStack_120,0,0xff);
  do {
    iVar1 = poll(&local_138,1,1000);
    if (0 < iVar1) {
      __n = recvfrom(rtk_prof._188_4_,auStack_120,0xff,0,&sStack_130,&local_13c);
      if ((int)__n < 0) {
        bw_debug(stdout,"ERROR in recvfrom");
        uVar2 = 0xffffffff;
      }
      else {
        *param_2 = (char)__n;
        memcpy(param_1,auStack_120,__n);
        uVar2 = 0;
      }
      return uVar2;
    }
  } while (rtk_prof[0xb4] != '\0');
  FUN_0001f620("%s, SIGUSR2 should have caught us before this","udpsocket_recv");
  return 0xffffffff;
}
