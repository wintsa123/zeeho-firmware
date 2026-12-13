// 功能：功能未能确认；检查条件 param_1 != 1。
// 名称：kobj_ns_drop
// 地址：0xc053026c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kobj_ns_drop(int param_1,undefined4 param_2)

{
  if (param_1 != 1) {
    return;
  }
  if ((_DAT_c08480c0 != 0) && (*(code **)(_DAT_c08480c0 + 0x14) != (code *)0x0)) {
    (**(code **)(_DAT_c08480c0 + 0x14))(param_2);
  }
  return;
}
