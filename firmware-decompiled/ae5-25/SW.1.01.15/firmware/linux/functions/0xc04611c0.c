// 功能：功能未能确认；可见对 vprintk_emit、irq_work_queue 的调用。
// 名称：printk_deferred
// 地址：0xc04611c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
printk_deferred(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = vprintk_emit(0,0xfffffffe,0,0,param_1,&uStack_c);
  DAT_c080a600 = DAT_c080a600 | 2;
  irq_work_queue(&DAT_c080a604);
  return uVar1;
}
