// 功能：在关中断保护下从 skb 队列尾部取出一个项：读取队列尾指针，非空时递减 qlen、摘除尾节点并清空其 next/prev，返回该 skb。
// 名称：skb_dequeue_tail
// 地址：0xc061afa0
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong skb_dequeue_tail(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  uVar1 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  piVar2 = (int *)param_1[1];
  if (piVar2 == (int *)0x0 || param_1 == piVar2) {
    return (ulonglong)uVar1 << 0x20;
  }
  param_1[2] = param_1[2] + -1;
  iVar3 = *piVar2;
  piVar4 = (int *)piVar2[1];
  *piVar2 = 0;
  piVar2[1] = 0;
  *(int **)(iVar3 + 4) = piVar4;
  *piVar4 = iVar3;
  return CONCAT44(uVar1,piVar2);
}
