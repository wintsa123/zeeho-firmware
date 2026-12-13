// 功能：功能未能确认；函数体调用了 FUN_000d9ddc、FUN_00043a80。
// 名称：preadv
// 地址：0x43e0c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ssize_t preadv(int __fd,iovec *__iovec,int __count,__off_t __offset)

{
  ssize_t sVar1;
  char *local_1c;

  local_1c = "preadv";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    sVar1 = (*DAT_0015afe4)(__fd,__iovec,__count,__offset);
    if (0 < sVar1) {
      FUN_00043a80(&local_1c,__iovec,__count,sVar1);
      return sVar1;
    }
  }
  else {
    sVar1 = (*DAT_0015afe4)();
  }
  return sVar1;
}
