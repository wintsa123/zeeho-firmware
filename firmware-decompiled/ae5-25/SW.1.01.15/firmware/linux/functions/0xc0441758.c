// 功能：解析单 cell 的中断说明符：以第一个 cell 作为 hwirq，并从参数取得触发类型
// 名称：irq_domain_xlate_onecell
// 地址：0xc0441758
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
irq_domain_xlate_onecell
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,undefined4 *param_5
          ,undefined4 *param_6)

{
  if (param_4 == 0) {
    warn_slowpath_null("kernel/irq/irqdomain.c",0x337,param_3,0,0);
    return 0xffffffea;
  }
  *param_5 = *param_3;
  *param_6 = 0;
  return 0;
}
