// 功能：功能未能确认；中断管理的查找路径（irq_find_mapping），调用 irq_get_irq_data、radix_tree_lookup。
// 名称：irq_find_mapping
// 地址：0xc0441c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint irq_find_mapping(int param_1,uint param_2)

{
  int iVar1;

  if ((param_1 != 0) || (param_1 = _DAT_c083fdb0, _DAT_c083fdb0 != 0)) {
    if (param_2 < *(uint *)(param_1 + 0x2c)) {
      for (iVar1 = irq_get_irq_data(param_2); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
        if (*(int *)(iVar1 + 0x14) == param_1) {
          if (*(uint *)(iVar1 + 8) == param_2) {
            return param_2;
          }
          break;
        }
      }
    }
    if (param_2 < *(uint *)(param_1 + 0x30)) {
      return *(uint *)(param_1 + param_2 * 4 + 0x3c);
    }
    iVar1 = radix_tree_lookup(param_1 + 0x34,param_2);
    if (iVar1 != 0) {
      return *(uint *)(iVar1 + 4);
    }
  }
  return 0;
}
