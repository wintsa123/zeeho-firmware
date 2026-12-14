// 功能：递归调用 irq_domain 的 free 操作释放一组 virq 对应的中断资源
// 名称：irq_domain_free_irqs_recursive
// 地址：0xc0441d40
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_free_irqs_recursive(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;

  do {
    (**(code **)(*(int *)(param_1 + 0xc) + 0x18))(param_1,param_2,param_3);
    if (-1 < *(int *)(param_1 + 0x14) << 0x1e) {
      return;
    }
    param_1 = *(int *)(param_1 + 0x24);
  } while (param_1 != 0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0441d60);
  (*pcVar1)();
}
