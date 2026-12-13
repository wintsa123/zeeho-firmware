// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：irq_domain_xlate_onetwocell
// 地址：0xc04417b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
irq_domain_xlate_onetwocell
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4,
          undefined4 *param_5,uint *param_6)

{
  if (param_4 == 0) {
    warn_slowpath_null("kernel/irq/irqdomain.c",0x362,param_3,0,0);
    return 0xffffffea;
  }
  *param_5 = *param_3;
  if (param_4 < 2) {
    *param_6 = 0;
    return 0;
  }
  *param_6 = param_3[1] & 0xf;
  return 0;
}
