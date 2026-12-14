// 功能：计算 UNIX 套接字可读字节数：监听态返回 -EINVAL，流/顺序包累加接收队列 skb 长度，数据报取队首长度。
// 名称：unix_inq_len
// 地址：0xc069497c
// 组件：Linux
// 反编译器：Ghidra 12.2

int unix_inq_len(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  if (*(char *)(param_1 + 0x12) == '\n') {
    return -0x16;
  }
  if ((*(ushort *)(param_1 + 0xe2) & 0xfffb) == 1) {
    piVar5 = (int *)(param_1 + 0x7c);
    piVar4 = (int *)*piVar5;
    if (piVar4 != piVar5) {
      iVar3 = 0;
      do {
        piVar1 = piVar4 + 0x15;
        piVar2 = piVar4 + 10;
        piVar4 = (int *)*piVar4;
        iVar3 = (iVar3 + *piVar1) - *piVar2;
      } while (piVar4 != piVar5);
      return iVar3;
    }
    iVar3 = 0;
  }
  else {
    piVar5 = *(int **)(param_1 + 0x7c);
    if (piVar5 == (int *)(param_1 + 0x7c) || piVar5 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = piVar5[0x15];
    }
  }
  return iVar3;
}
