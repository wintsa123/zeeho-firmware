// 功能：当设置 GTEST_SHARD_STATUS_FILE 时创建或截断该状态文件，失败时输出致命错误并退出进程。
// 名称：WriteToShardStatusFileIfNeeded
// 地址：0xb5424
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::WriteToShardStatusFileIfNeeded() */

void testing::internal::WriteToShardStatusFileIfNeeded(void)

{
  char *pcVar1;
  FILE *__stream;

  pcVar1 = (char *)posix::GetEnv("GTEST_SHARD_STATUS_FILE");
  if (pcVar1 != (char *)0x0) {
    __stream = (FILE *)posix::FOpen(pcVar1,"w");
    if (__stream == (FILE *)0x0) {
      FUN_000ac6c8(1,
                   "Could not write to the test shard status file \"%s\" specified by the %s environment variable.\n"
                   ,pcVar1,"GTEST_SHARD_STATUS_FILE");
      fflush(stdout);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    fclose(__stream);
  }
  return;
}
