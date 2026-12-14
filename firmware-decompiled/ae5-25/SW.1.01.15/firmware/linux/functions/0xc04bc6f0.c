// 功能：读取 eventfd：count 小于 8 返回 -EINVAL；调用 eventfd_ctx_read（传入 O_NONBLOCK 标志）读取 64 位计数，成功则 __put_user_8 写用户缓冲，写入成功返回 8，失败返回 -EFAULT
// 名称：eventfd_read
// 地址：0xc04bc6f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int eventfd_read(int __fd,eventfd_t *__value)

{
  int iVar1;
  uint in_r2;
  undefined4 uStack_10;
  undefined4 uStack_c;

  if (in_r2 < 8) {
    return -0x16;
  }
  iVar1 = eventfd_ctx_read(*(undefined4 *)(__fd + 0x78),*(uint *)(__fd + 0x1c) & 0x800,&uStack_10);
  if (-1 < iVar1) {
    iVar1 = __put_user_8(__value,*(int *)(((uint)&uStack_10 & 0xffffe000) + 8) + -1,uStack_10,
                         uStack_c);
    if (iVar1 == 0) {
      iVar1 = 8;
    }
    else {
      iVar1 = -0xe;
    }
  }
  return iVar1;
}
