// 功能：功能未能确认；可见对 warn_slowpath_fmt 的调用。
// 名称：irq_nested_primary_handler
// 地址：0xc043f1ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
irq_nested_primary_handler
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  warn_slowpath_fmt("kernel/irq/manage.c",0x2e9,"Primary handler called for nested irq %d\n",param_1
                    ,param_4);
  return 0;
}
