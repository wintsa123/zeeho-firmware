// 功能：实现 fstatvfs64：处理相关业务逻辑；调用 fstatfs64、FUN_41e027cc，根据条件分支处理，返回处理结果。
// 名称：fstatvfs64
// 地址：0x41dfd06c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fstatvfs64(int __fildes,statvfs64 *__buf)

{
  int iVar1;
  statfs64 sStack_70;

  iVar1 = fstatfs64(__fildes,&sStack_70);
  if (iVar1 == 0) {
    FUN_41e027cc(0,__buf,&sStack_70,__fildes);
    return 0;
  }
  return iVar1;
}
