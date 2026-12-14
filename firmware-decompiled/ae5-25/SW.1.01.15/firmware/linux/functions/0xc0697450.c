// 功能：unix 套接字可写通知：唤醒写等待队列并发送 SIGIO 异步通知。
// 名称：unix_write_space
// 地址：0xc0697450
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_write_space(int param_1)

{
  int *piVar1;

  if (*(char *)(param_1 + 0x12) == '\n') {
    return;
  }
  if (*(int *)(param_1 + 200) * 4 <= *(int *)(param_1 + 0xd0)) {
    piVar1 = *(int **)(param_1 + 0xb4);
    if ((piVar1 != (int *)0x0) && (piVar1 != (int *)*piVar1)) {
      __wake_up_sync_key(piVar1,1,1,0x304);
    }
    if (*(int *)(param_1 + 0x50) << 0xe < 0) {
      sock_wake_async(*(undefined4 *)(param_1 + 0xb4),2,0x20002);
      return;
    }
  }
  return;
}
