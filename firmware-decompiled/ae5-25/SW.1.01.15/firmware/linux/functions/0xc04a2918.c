// 功能：等待 inode 的直接 I/O 完成：当 i_dio_count 非零时在 i_dio_count 位等待队列休眠，清零后 finish_wait；供 truncate/invalidate 前同步。
// 名称：inode_dio_wait
// 地址：0xc04a2918
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_dio_wait(int param_1)

{
  undefined4 uVar1;
  int aiStack_30 [5];
  undefined4 uStack_1c;
  undefined4 ****ppppuStack_18;
  undefined4 ****ppppuStack_14;

  if (*(int *)(param_1 + 0xb4) == 0) {
    return;
  }
  uVar1 = bit_waitqueue(param_1 + 0x60,9);
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  uStack_1c = 0xc043a269;
  aiStack_30[1] = 9;
  ppppuStack_18 = &ppppuStack_18;
  aiStack_30[4] = *(undefined4 *)(((uint)aiStack_30 & 0xffffe000) + 0xc);
  aiStack_30[0] = param_1 + 0x60;
  ppppuStack_14 = ppppuStack_18;
  do {
    while( true ) {
      prepare_to_wait(uVar1,aiStack_30 + 3,2);
      if (*(int *)(param_1 + 0xb4) == 0) break;
      schedule();
      if (*(int *)(param_1 + 0xb4) == 0) goto LAB_c04a2986;
    }
  } while (*(int *)(param_1 + 0xb4) != 0);
LAB_c04a2986:
  finish_wait(uVar1,aiStack_30 + 3);
  return;
}
