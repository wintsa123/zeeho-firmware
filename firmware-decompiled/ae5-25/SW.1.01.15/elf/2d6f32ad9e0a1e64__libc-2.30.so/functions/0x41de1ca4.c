// 功能：调用 strverscmp 并返回其结果。
// 名称：versionsort64
// 地址：0x41de1ca4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int versionsort64(dirent64 **__e1,dirent64 **__e2)

{
  int iVar1;

  iVar1 = strverscmp((*__e1)->d_name,(*__e2)->d_name);
  return iVar1;
}
