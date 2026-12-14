// 功能：解析双 cell 中断说明符：第一 cell 为 hwirq，第二 cell 为触发标志，并校验处理结果
// 名称：irq_domain_xlate_twocell
// 地址：0xc0441784
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
irq_domain_xlate_twocell
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4,
          undefined4 *param_5,uint *param_6)

{
  if (param_4 < 2) {
    warn_slowpath_null("kernel/irq/irqdomain.c",0x34a,param_3,param_4,param_4);
    return 0xffffffea;
  }
  *param_5 = *param_3;
  *param_6 = param_3[1] & 0xf;
  return 0;
}
