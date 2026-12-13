// 功能：功能未能确认；可见对 memcpy、IPC_FunctionCall_timeout 的调用。
// 名称：FUN_00010fcc
// 地址：0x10fcc
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

undefined4 FUN_00010fcc(void *param_1,uint param_2)

{
  char *__assertion;
  int iVar1;
  uint __line;
  undefined4 local_9c;
  undefined4 local_98;
  uint local_94;
  undefined1 auStack_90 [128];

  if (param_1 == (void *)0x0) {
    __line = 0x15;
    __assertion = "buffer";
  }
  else {
    if (param_2 < 0x81) {
      memset(&local_98,0,0x88);
      local_9c = 0;
      local_94 = param_2;
      memcpy(auStack_90,param_1,param_2);
      iVar1 = IPC_FunctionCall_timeout(0x14,&local_9c,0x8c,0);
      if (iVar1 < 0) {
        local_98 = 0xffffffff;
      }
      return local_98;
    }
    __line = 0x16;
    __assertion = "len <= (sizeof(IPC_WATCHDOG_API_PARAM_FEED_t) - sizeof(unsigned int))";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/watchdog_ipc.c",__line,"watchdog_feed");
}
