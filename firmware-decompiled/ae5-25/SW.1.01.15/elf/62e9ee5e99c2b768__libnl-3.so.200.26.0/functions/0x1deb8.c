// 功能：内部函数：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、pthread_rwlock_wrlock、pthread_rwlock_unlock，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT_0003540c，根据条件分支处理。
// 名称：FUN_0001deb8
// 地址：0x1deb8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0001deb8(uint param_1)

{
  uint uVar1;
  uint uVar2;

  if (param_1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/socket.c",0x80,"release_local_port");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/socket.c",0x80,"release_local_port");
  }
  uVar2 = 1 << ((param_1 & 0x7ffffff) >> 0x16);
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_0003540c);
  uVar1 = (&DAT_00035430)[param_1 >> 0x1b];
  if ((uVar2 & ~uVar1) != 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/socket.c",0x87,"release_local_port");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/socket.c",0x87,"release_local_port");
  }
  (&DAT_00035430)[param_1 >> 0x1b] = uVar1 & ~(uVar1 & uVar2);
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_0003540c);
  return;
}
