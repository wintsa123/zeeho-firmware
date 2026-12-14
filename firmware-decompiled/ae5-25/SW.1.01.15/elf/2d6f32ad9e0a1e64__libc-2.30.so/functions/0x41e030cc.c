// 功能：实现 tcsendbreak：处理相关业务逻辑；调用 ioctl，根据条件分支处理，返回处理结果。
// 名称：tcsendbreak
// 地址：0x41e030cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int tcsendbreak(int __fd,int __duration)

{
  int iVar1;

  if (__duration < 1) {
    iVar1 = ioctl(__fd,0x5409,0);
    return iVar1;
  }
  iVar1 = ioctl(__fd,0x5425,(__duration + 99U) / 100,(__duration + 99U) * 0x51eb851f);
  return iVar1;
}
