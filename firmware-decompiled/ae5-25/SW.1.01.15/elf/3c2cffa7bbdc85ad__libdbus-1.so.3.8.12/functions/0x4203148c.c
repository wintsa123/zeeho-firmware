// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getenv、socket、memset、strncpy、strlen，使用字符串 "NOTIFY_SOCKET"，根据条件分支处理，返回处理结果。
// 名称：FUN_4203148c
// 地址：0x4203148c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4203148c(int param_1,char *param_2)

{
  char *__src;
  int iVar1;
  size_t sVar2;
  ssize_t sVar3;
  int *piVar4;
  int iVar5;
  iovec local_c4;
  msghdr mStack_bc;
  undefined2 local_a0;
  char local_9e [130];

  if (param_2 != (char *)0x0) {
    __src = getenv("NOTIFY_SOCKET");
    if (__src == (char *)0x0) {
      return 0;
    }
    if ((*__src == '@' || *__src == '/') && (__src[1] != '\0')) {
      iVar1 = socket(1,0x80002,0);
      if (-1 < iVar1) {
        memset(&local_a0,0,0x80);
        local_a0 = 1;
        strncpy(local_9e,__src,0x6c);
        if (local_9e[0] == '@') {
          local_9e[0] = '\0';
        }
        local_c4.iov_len = 0;
        local_c4.iov_base = param_2;
        local_c4.iov_len = strlen(param_2);
        mStack_bc.msg_iov = *(iovec **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        mStack_bc.msg_iovlen = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        mStack_bc.msg_control = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar5 = 1;
        mStack_bc.msg_namelen = 0;
        mStack_bc.msg_controllen = 0;
        mStack_bc.msg_name = &local_a0;
        mStack_bc.msg_flags = (int)mStack_bc.msg_iov;
        sVar2 = strlen(__src);
        mStack_bc.msg_iovlen = 1;
        mStack_bc.msg_namelen = sVar2 + 2;
        if (0x6e < mStack_bc.msg_namelen) {
          mStack_bc.msg_namelen = 0x6e;
        }
        mStack_bc.msg_iov = &local_c4;
        sVar3 = sendmsg(iVar1,&mStack_bc,0x4000);
        if (sVar3 < 0) {
          piVar4 = __errno_location();
          iVar5 = -*piVar4;
        }
        if (param_1 != 0) {
          unsetenv("NOTIFY_SOCKET");
        }
        close(iVar1);
        return iVar5;
      }
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      if (param_1 == 0) {
        return -iVar1;
      }
      unsetenv("NOTIFY_SOCKET");
      return -iVar1;
    }
  }
  if (param_1 == 0) {
    return -0x16;
  }
  unsetenv("NOTIFY_SOCKET");
  return -0x16;
}
