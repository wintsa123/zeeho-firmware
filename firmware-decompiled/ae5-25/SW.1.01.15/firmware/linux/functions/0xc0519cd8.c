// 功能：结束一次队列 bypass：递减 bypass 深度，深度归零时清除 bypass 标志并唤醒等待队列的线程。
// 名称：blk_queue_bypass_end
// 地址：0xc0519cd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_bypass_end(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 0x398) + -1;
  *(int *)(param_1 + 0x398) = iVar1;
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) & 0xffffffbf;
  }
  else if ((iVar1 < 0) && (DAT_c08347b0 == '\0')) {
    DAT_c08347b0 = '\x01';
    warn_slowpath_null("block/blk-core.c",0x200,1,&DAT_c08347b0,param_4);
  }
  enableIRQinterrupts();
  return;
}
