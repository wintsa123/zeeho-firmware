// 功能：计算 MSG_PEEK 场景下可从接收队列直接查看的字节数，供 tcp_read_sock 使用。
// 名称：tcp_peek_len
// 地址：0xc065bc44
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_peek_len(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  if ((0xc >> *(sbyte *)(iVar2 + 0x12)) << 0x1f < 0) {
    return 0;
  }
  if ((*(int *)(iVar2 + 0x50) << 0x1d < 0) || (*(short *)(iVar2 + 0x448) == 0)) {
    iVar1 = *(int *)(iVar2 + 0x378) - *(int *)(iVar2 + 0x37c);
    if ((iVar1 != 0) && (*(int *)(iVar2 + 0x50) << 0x1e < 0)) {
      iVar1 = iVar1 + -1;
    }
    return iVar1;
  }
  iVar1 = *(int *)(iVar2 + 0x550) - *(int *)(iVar2 + 0x37c);
  if (((iVar1 < 0) || (-1 < *(int *)(iVar2 + 0x550) - *(int *)(iVar2 + 0x378))) &&
     ((iVar1 = *(int *)(iVar2 + 0x378) - *(int *)(iVar2 + 0x37c), iVar1 != 0 &&
      (*(int *)(iVar2 + 0x50) << 0x1e < 0)))) {
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
