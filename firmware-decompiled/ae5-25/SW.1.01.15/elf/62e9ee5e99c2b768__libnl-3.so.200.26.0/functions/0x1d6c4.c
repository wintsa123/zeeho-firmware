// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_0001d6c4
// 地址：0x1d6c4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0001d6c4(void)

{
  fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/object.c",0x28,"obj_ops");
                    /* WARNING: Subroutine does not return */
  __assert_fail("0","lib/object.c",0x28,"obj_ops");
}
