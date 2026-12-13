// 功能：调用 umount2 并返回其结果。
// 名称：umount
// 地址：0x41e08414
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int umount(char *__special_file)

{
  int iVar1;

  iVar1 = umount2(__special_file,0);
  return iVar1;
}
