// 功能：实现 CH_FlushCidcbData：复制、移动或整理数据；调用 CH_FlushPendingQueueWithCid、SIGH_SignalQueueEmptyWithCid、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CH_FlushCidcbData
// 地址：0x26d8fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_FlushCidcbData(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;

  iVar2 = __stack_chk_guard;
  sVar3 = CH_FlushPendingQueueWithCid(param_1 + 0x34,*(undefined2 *)(param_2 + 8));
  uVar1 = *(undefined2 *)(param_2 + 8);
  *(short *)(param_1 + -0x3a) = *(short *)(param_1 + -0x3a) + sVar3;
  SIGH_SignalQueueEmptyWithCid(param_1 + 0x2c,uVar1);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  SIGH_SignalQueueEmptyWithCid(param_1 + 0x30,*(undefined2 *)(param_2 + 8));
  return;
}
