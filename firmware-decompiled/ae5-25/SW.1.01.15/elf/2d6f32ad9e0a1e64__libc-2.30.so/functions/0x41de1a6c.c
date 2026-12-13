// 功能：功能未能确认。
// 名称：dirfd
// 地址：0x41de1a6c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int dirfd(DIR *__dirp)

{
  return *(int *)__dirp;
}
