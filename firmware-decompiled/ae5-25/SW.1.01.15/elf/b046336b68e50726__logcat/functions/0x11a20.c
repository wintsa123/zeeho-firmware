// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、strlen、write、perror、exit，使用字符串 "--------- beginning of %s "，并访问全局量 DAT_000230f4，根据条件分支处理。
// 名称：FUN_00011a20
// 地址：0x11a20
// 组件：logcat
// 反编译器：Ghidra 12.2

void FUN_00011a20(undefined4 *param_1)

{
  size_t __n;
  ssize_t sVar1;
  char acStack_408 [1024];

  if (((*(char *)(param_1 + 3) == '\0') && (*(undefined1 *)(param_1 + 3) = 1, 1 < DAT_000230f4)) &&
     (DAT_000230fc == 0)) {
    snprintf(acStack_408,0x400,"--------- beginning of %s\n",(char *)*param_1);
    __n = strlen(acStack_408);
    sVar1 = write(DAT_000230e4,acStack_408,__n);
    if (sVar1 < 0) {
      perror("output error");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  return;
}
