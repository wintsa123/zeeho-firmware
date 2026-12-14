// 功能：实现 socket_receive_timeout：查询、读取或获取所需数据；调用 socket_check_fd、recv、fprintf、__errno_location，使用字符串 "%s: fd=%d recv returned 0 "，并访问全局量 DAT_0003ab04，根据条件分支处理。
// 名称：socket_receive_timeout
// 地址：0x17ec8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int socket_receive_timeout(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;

  iVar1 = socket_check_fd(param_1,0,param_5);
  if (0 < iVar1) {
    iVar1 = recv(param_1,param_2,param_3,param_4);
    if (iVar1 == 0) {
      if (2 < DAT_0003ab04) {
        fprintf(stderr,"%s: fd=%d recv returned 0\n","socket_receive_timeout",param_1);
      }
      iVar1 = -0xb;
    }
    else if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = -*piVar2;
    }
  }
  return iVar1;
}
