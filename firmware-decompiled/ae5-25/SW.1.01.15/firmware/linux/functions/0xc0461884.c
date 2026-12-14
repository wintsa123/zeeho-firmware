// 功能：获取页锁的可中断路径：在 bit waitqueue 上调用 __wait_on_bit_lock 并以 TASK_KILLABLE 等待。
// 名称：__lock_page_killable
// 地址：0xc0461884
// 组件：Linux
// 反编译器：Ghidra 12.2

void __lock_page_killable(int param_1)

{
  undefined4 uVar1;
  int aiStack_28 [5];
  undefined4 uStack_14;
  undefined4 ***pppuStack_10;
  undefined4 ***pppuStack_c;

  pppuStack_10 = &pppuStack_10;
  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    param_1 = *(int *)(param_1 + 0x14) + -1;
  }
  aiStack_28[4] = *(undefined4 *)(((uint)aiStack_28 & 0xffffe000) + 0xc);
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  uStack_14 = 0xc043a269;
  aiStack_28[0] = param_1;
  pppuStack_c = pppuStack_10;
  uVar1 = bit_waitqueue();
  __wait_on_bit_lock(uVar1,aiStack_28,0xc06cd525,0x82);
  return;
}
