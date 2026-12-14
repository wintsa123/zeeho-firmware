// 功能：DIO bio 的 AIO 完成回调：先 dio_bio_complete 处理 bio 页，再在关中断下递减未完成 bio 计数，计数为 1 且存在等待者时唤醒；计数归零时根据延迟完成标志选择直接 dio_complete 或初始化工作项并 queue_work_on 投递到工作队列（工作函数 0xc04b448d）
// 名称：dio_bio_end_aio
// 地址：0xc04b440c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dio_bio_end_aio(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x44);
  dio_bio_complete(iVar1,param_1);
  disableIRQinterrupts();
  iVar2 = *(int *)(iVar1 + 0x38) + -1;
  *(int *)(iVar1 + 0x38) = iVar2;
  if ((iVar2 == 1) && (*(int *)(iVar1 + 0x40) != 0)) {
    wake_up_process();
  }
  if (iVar2 != 0) {
    return;
  }
  if ((*(int *)(iVar1 + 0x48) == 0) || (*(char *)(iVar1 + 0x30) == '\0')) {
    dio_complete(iVar1,0,1);
    return;
  }
  *(int *)(iVar1 + 0x50) = iVar1 + 0x50;
  *(undefined4 *)(iVar1 + 0x4c) = 0xffffffe0;
  *(int *)(iVar1 + 0x54) = iVar1 + 0x50;
  *(undefined4 *)(iVar1 + 0x58) = 0xc04b448d;
  queue_work_on(1,*(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x14) + 0x1c) + 0x2ac),iVar1 + 0x4c);
  return;
}
