// 功能：实现 sendmsg：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_0009ffbc，使用字符串 "sendmsg"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：sendmsg
// 地址：0xa1f1c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ssize_t sendmsg(int __fd,msghdr *__message,int __flags)

{
  uint uVar1;
  uint uVar2;
  char *local_1c [2];

  local_1c[0] = "sendmsg";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    uVar1 = (*DAT_0015b4ac)(__fd,__message,__flags);
    if (DAT_00189a3e != '\0') {
      uVar2 = ~uVar1 >> 0x1f;
      if (__message == (msghdr *)0x0) {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        FUN_0009ffbc(local_1c,__message,uVar1);
      }
    }
  }
  else {
    uVar1 = (*DAT_0015b4ac)();
  }
  return uVar1;
}
