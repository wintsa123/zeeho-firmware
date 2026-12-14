// 功能：数据报对端唤醒判定：将对端挂到当前 sk 的等待队列或检查发送缓冲/队列状态，返回是否需继续唤醒。
// 名称：unix_dgram_peer_wake_me
// 地址：0xc069616c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool unix_dgram_peer_wake_me(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x220) != 0) {
    return *(uint *)(param_2 + 0x138) < *(uint *)(param_2 + 0x84);
  }
  *(int *)(param_1 + 0x220) = param_2;
  iVar3 = *(int *)(param_2 + 0x204);
  *(int *)(iVar3 + 4) = param_1 + 0x228;
  *(int *)(param_1 + 0x228) = iVar3;
  *(int *)(param_1 + 0x22c) = param_2 + 0x204;
  *(int *)(param_2 + 0x204) = param_1 + 0x228;
  if (*(uint *)(param_2 + 0x138) < *(uint *)(param_2 + 0x84)) {
    bVar1 = true;
  }
  else {
    if (param_2 == *(int *)(param_1 + 0x220)) {
      piVar2 = *(int **)(param_1 + 0x22c);
      iVar3 = *(int *)(param_1 + 0x228);
      *(int **)(iVar3 + 4) = piVar2;
      *piVar2 = iVar3;
      *(undefined4 *)(param_1 + 0x220) = 0;
      *(undefined4 *)(param_1 + 0x228) = 0x100;
      *(undefined4 *)(param_1 + 0x22c) = 0x200;
    }
    bVar1 = false;
  }
  return bVar1;
}
