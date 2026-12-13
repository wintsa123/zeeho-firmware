// 功能：功能未能确认；可见对 __assert_fail、close 的调用。
// 名称：FUN_00147260
// 地址：0x147260
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00147260(void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("intf != NULL","src/mDNSPosix/mDNSPosix.c",0x243,"FreePosixNetworkInterface");
  }
  if (*(void **)((int)param_1 + 0x14a0) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x14a0));
  }
  if (*(int *)((int)param_1 + 0x14ac) != -1) {
    close(*(int *)((int)param_1 + 0x14ac));
  }
  free(param_1);
  return;
}
