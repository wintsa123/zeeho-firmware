// 功能：实现 fstatvfs：处理相关业务逻辑；调用 fstatfs、FUN_41e02774，根据条件分支处理，返回处理结果。
// 名称：fstatvfs
// 地址：0x41dfd010
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fstatvfs(int __fildes,statvfs *__buf)

{
  int iVar1;
  statfs sStack_50;

  iVar1 = fstatfs(__fildes,&sStack_50);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    FUN_41e02774(0,__buf,&sStack_50,__fildes);
    iVar1 = 0;
  }
  return iVar1;
}
