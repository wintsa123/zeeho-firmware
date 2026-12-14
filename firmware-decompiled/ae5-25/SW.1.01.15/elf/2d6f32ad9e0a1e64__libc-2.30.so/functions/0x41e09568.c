// 功能：实现 sockatmark：处理相关业务逻辑；调用 ioctl，根据条件分支处理，返回处理结果。
// 名称：sockatmark
// 地址：0x41e09568
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sockatmark(int __fd)

{
  int iVar1;
  int local_c [2];

  iVar1 = ioctl(__fd,0x8905,local_c);
  if (iVar1 != -1) {
    iVar1 = local_c[0];
  }
  return iVar1;
}
