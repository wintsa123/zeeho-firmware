// 功能：flip buffer 工作函数：取 ldisc 引用，持 buf lock 遍历 tty_buffer 链表，把数据经 tty_ldisc_receive_buf 交付线路规程，消费完的节点释放，最后释放引用
// 名称：flush_to_ldisc
// 地址：0xc05582ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_to_ldisc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if ((*(int *)(param_1 + 0x4c) == 0) || (iVar1 = tty_ldisc_ref(), iVar1 == 0)) {
    return;
  }
  mutex_lock(param_1 + 0x10);
  piVar4 = *(int **)(param_1 + -4);
  iVar3 = *(int *)(param_1 + 0x1c);
  while (iVar3 == 0) {
    iVar3 = piVar4[4];
    if (piVar4[3] == iVar3) {
      if (*piVar4 == 0) break;
      *(int *)(param_1 + -4) = *piVar4;
      tty_buffer_free(param_1 + -4,piVar4);
    }
    else {
      iVar2 = 0;
      if (-1 < piVar4[5] << 0x1f) {
        iVar2 = (int)piVar4 + iVar3 + piVar4[2] + 0x18;
      }
      iVar3 = tty_ldisc_receive_buf(iVar1,(int)piVar4 + iVar3 + 0x18,iVar2);
      if (iVar3 == 0) break;
      piVar4[4] = iVar3 + piVar4[4];
    }
    piVar4 = *(int **)(param_1 + -4);
    iVar3 = *(int *)(param_1 + 0x1c);
  }
  mutex_unlock(param_1 + 0x10);
  tty_ldisc_deref(iVar1);
  return;
}
