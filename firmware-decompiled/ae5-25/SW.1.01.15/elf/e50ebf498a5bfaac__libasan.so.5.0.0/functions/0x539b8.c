// 功能：实现 writev：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_00053410，使用字符串 "writev"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：writev
// 地址：0x539b8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ssize_t writev(int __fd,iovec *__iovec,int __count)

{
  ssize_t sVar1;
  char *local_1c [2];

  local_1c[0] = "writev";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    sVar1 = (*DAT_0015b158)(__fd,__iovec,__count);
    if (0 < sVar1) {
      FUN_00053410(local_1c,__iovec,__count,sVar1);
      return sVar1;
    }
  }
  else {
    sVar1 = (*DAT_0015b158)();
  }
  return sVar1;
}
