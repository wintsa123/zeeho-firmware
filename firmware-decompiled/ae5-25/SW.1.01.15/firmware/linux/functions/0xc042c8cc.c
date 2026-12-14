// 功能：把延迟工作排到指定 CPU：关中断检查 pending 位，计算到期时间后调用 __queue_delayed_work，返回是否成功排队。
// 名称：queue_delayed_work_on
// 地址：0xc042c8cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_delayed_work_on(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;

  disableIRQinterrupts();
  disableIRQinterrupts();
  uVar1 = *param_3;
  *param_3 = uVar1 | 1;
  if ((int)(uVar1 << 0x1f) < 0) {
    return 0;
  }
  __queue_delayed_work(param_1);
  return 1;
}
