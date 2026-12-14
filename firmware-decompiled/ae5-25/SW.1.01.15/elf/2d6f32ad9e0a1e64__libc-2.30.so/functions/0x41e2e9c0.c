// 功能：实现 isastream：处理相关业务逻辑；调用 fcntl，返回处理结果。
// 名称：isastream
// 地址：0x41e2e9c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int isastream(int __fildes)

{
  int iVar1;

  iVar1 = fcntl(__fildes,1);
  return iVar1 >> 0x1f;
}
