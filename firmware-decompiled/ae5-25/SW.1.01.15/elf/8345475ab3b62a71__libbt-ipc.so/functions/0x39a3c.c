// 功能：接受蓝牙套接字连接：在监听描述符上 accept 新连接并记录错误日志，返回新 fd 或 -1。
// 名称：bt_accpet_socket
// 地址：0x39a3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int bt_accpet_socket(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  socklen_t local_84;
  sockaddr asStack_80 [7];

  if (param_1 < 0) {
    iVar1 = -1;
  }
  else {
    local_84 = 0x6e;
    iVar1 = accept(param_1,asStack_80,&local_84);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      bw_debug(0,"%s,%d,%s","bt_accpet_socket",0x19,pcVar3);
    }
    bw_debug(0,"%s,listen:%d,accpted:%d","bt_accpet_socket",param_1,iVar1);
  }
  return iVar1;
}
