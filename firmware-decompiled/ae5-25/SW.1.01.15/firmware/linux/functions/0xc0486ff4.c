// 功能：由 swap entry 取 swap_info：校验 type<nr_swapfiles、offset<max 等条件，检查 SWP_WRITEOK/引用计数等状态，有效返回 swap_info_struct 指针否则 NULL。
// 名称：swap_info_get
// 地址：0xc0486ff4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * swap_info_get(uint param_1)

{
  uint *puVar1;

  if (param_1 == 0) {
    return (uint *)0x0;
  }
  if (param_1 >> 0x19 < _DAT_c0843188) {
    puVar1 = *(uint **)(&DAT_c084318c + (param_1 >> 0x19) * 4);
    if ((*puVar1 & 1) == 0) {
      printk(&DAT_c0754acc,"Unused swap file entry ");
      puVar1 = (uint *)0x0;
    }
    else if ((param_1 & 0x1ffffff) < puVar1[0xd]) {
      if (*(char *)(puVar1[0xe] + (param_1 & 0x1ffffff)) == '\0') {
        printk(&DAT_c0754acc,"Unused swap offset entry ");
        puVar1 = (uint *)0x0;
      }
    }
    else {
      printk(&DAT_c0754acc,"Bad swap offset entry ");
      puVar1 = (uint *)0x0;
    }
  }
  else {
    printk(&DAT_c0754acc,"Bad swap file entry ");
    puVar1 = (uint *)0x0;
  }
  return puVar1;
}
