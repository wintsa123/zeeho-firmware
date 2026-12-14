// 功能：内核线程暂停等待体：关中断设置 PARKED 标志并 complete 通知 park 发起者，随后 schedule 睡眠直到被唤醒，返回后清除状态。
// 名称：__kthread_parkme
// 地址：0xc042f710
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kthread_parkme(uint *param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 auStack_90 [128];

  puVar2 = auStack_90 + 0x80;
  **(undefined4 **)(((uint)puVar2 & 0xffffe000) + 0xc) = 0x200;
  if ((int)(*param_1 << 0x1d) < 0) {
    do {
      disableIRQinterrupts();
      uVar1 = *param_1;
      *param_1 = uVar1 | 8;
      if (-1 < (int)(uVar1 << 0x1c)) {
        complete(param_1 + 3);
      }
      schedule();
      **(undefined4 **)(((uint)puVar2 & 0xffffe000) + 0xc) = 0x200;
    } while ((int)(*param_1 << 0x1d) < 0);
  }
  disableIRQinterrupts();
  *param_1 = *param_1 & 0xfffffff7;
  **(undefined4 **)(((uint)puVar2 & 0xffffe000) + 0xc) = 0;
  return;
}
