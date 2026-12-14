// 功能：将请求挂入 fiq 待处理队列：按页参数累加请求长度写入 in.h.len，头插到 fiq 的 pending 链表，唤醒等待者并发送异步 SIGIO。
// 名称：queue_request
// 地址：0xc04de940
// 组件：Linux
// 反编译器：Ghidra 12.2

void queue_request(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;

  if (param_2[0x15] == 0) {
    iVar2 = 0x28;
  }
  else {
    iVar2 = 0;
    piVar3 = param_2;
    do {
      piVar1 = piVar3 + 0x16;
      piVar3 = piVar3 + 2;
      iVar2 = iVar2 + *piVar1;
    } while (piVar3 != param_2 + param_2[0x15] * 2);
    iVar2 = iVar2 + 0x28;
  }
  param_2[10] = iVar2;
  puVar4 = *(undefined4 **)(param_1 + 0x1c);
  *(int **)(param_1 + 0x1c) = param_2;
  *param_2 = param_1 + 0x18;
  param_2[1] = (int)puVar4;
  *puVar4 = param_2;
  __wake_up_locked(param_1 + 4,3,1);
  kill_fasync(param_1 + 0x48,0x1d,0x20001,param_4);
  return;
}
