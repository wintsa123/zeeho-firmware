// 功能：实现 CH_FlushChcb：复制、移动或整理数据；调用 SIGH_SignalQueueEmpty、CH_FlushPendingQueueWithCid、CH_FlushDoneQueue、CsrMblkDestroy、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CH_FlushChcb
// 地址：0x26d9ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_FlushChcb(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  if (param_2 == 0x822) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + -0x4c;
  }
  SIGH_SignalQueueEmpty(param_1 + 0x30,iVar5);
  SIGH_SignalQueueEmpty(param_1 + 0x2c,iVar5);
  sVar2 = CH_FlushPendingQueueWithCid(param_1 + 0x34,0,param_2);
  sVar3 = CH_FlushDoneQueue(param_1 + 0x34,param_2);
  CsrMblkDestroy(*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar5 = param_1;
  do {
    *(undefined1 *)(iVar5 + 0x14) = 0;
    iVar4 = iVar5 + 4;
    *(undefined1 *)(iVar5 + 0x15) = 0;
    *(undefined2 *)(iVar5 + 0x16) = 0;
    iVar5 = iVar4;
  } while (iVar4 != param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x24) = 0;
  CsrMblkDestroy(*(undefined4 *)(param_1 + 4));
  iVar5 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar2 + sVar3);
  }
  return;
}
