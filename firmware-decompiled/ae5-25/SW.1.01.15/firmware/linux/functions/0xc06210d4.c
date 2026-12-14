// 功能：发送缓冲区可写时唤醒写等待者：检查流控与发送空间（sk_stream_is_writeable），用 __wake_up 唤醒 sk_sleep 等待队列，并通过 sock_wake_async 发出异步 I/O 通知。
// 名称：sk_stream_write_space
// 地址：0xc06210d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_stream_write_space(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;

  iVar2 = *(int *)(param_1 + 0xe4);
  if (iVar2 < *(int *)(param_1 + 0xd0) && iVar2 >> 1 <= *(int *)(param_1 + 0xd0) - iVar2) {
    iVar2 = *(int *)(param_1 + 0x184);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x20) + 0x54);
    if (((pcVar3 == (code *)0x0) || (iVar1 = (*pcVar3)(), iVar1 != 0)) && (iVar2 != 0)) {
      disableIRQinterrupts();
      *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffffffb;
      piVar4 = *(int **)(param_1 + 0xb4);
      if (piVar4 != (int *)0x0) {
        if (piVar4 != (int *)*piVar4) {
          __wake_up(piVar4,1,1,0x304,param_4);
        }
        if ((piVar4[2] != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x17e) << 0x1e))) {
          sock_wake_async(piVar4,2,0x20002);
        }
      }
      return;
    }
  }
  return;
}
