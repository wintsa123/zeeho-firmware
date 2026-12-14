// 功能：批量终止链表上的所有请求：逐个置错误 -ENOENT、清除已发送标志、从链表摘除并调用 request_end 完成请求。
// 名称：end_requests
// 地址：0xc04df95c
// 组件：Linux
// 反编译器：Ghidra 12.2

void end_requests(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (param_2 == (int *)*param_2) {
    return;
  }
  do {
    piVar1 = (int *)*param_2;
    piVar1[0x1d] = -0x67;
    disableIRQinterrupts();
    piVar1[8] = piVar1[8] & 0xfffffeff;
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
    request_end(param_1);
  } while (param_2 != (int *)*param_2);
  return;
}
