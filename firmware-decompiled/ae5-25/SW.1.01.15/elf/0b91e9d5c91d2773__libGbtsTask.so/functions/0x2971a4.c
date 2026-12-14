// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、CsrPmemFree、CsrHciSendEventInd，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002971a4
// 地址：0x2971a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002971a4(int param_1)

{
  undefined1 *puVar1;

  if (*(int *)(param_1 + 0x2c) == 0) {
    puVar1 = (undefined1 *)CsrPmemAlloc(6);
    *puVar1 = 0xf;
    puVar1[1] = 4;
    puVar1[2] = 0;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    *(undefined1 **)(param_1 + 0x2c) = puVar1;
    *(undefined2 *)(param_1 + 0x30) = 6;
  }
  if (*(short *)(param_1 + 0x28) == -1) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0x2c));
  }
  else {
    CsrHciSendEventInd(*(short *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                       *(undefined2 *)(param_1 + 0x30));
  }
  *(undefined2 *)(param_1 + 0x28) = 0xffff;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  return;
}
