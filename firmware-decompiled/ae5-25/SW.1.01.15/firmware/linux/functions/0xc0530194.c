// 功能：功能未能确认；可见将 param_1 写入 _DAT_c08480c0 的操作。
// 名称：kobj_ns_type_register
// 地址：0xc0530194
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 kobj_ns_type_register(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 1) {
    if (_DAT_c08480c0 == (int *)0x0) {
      uVar1 = 0;
      _DAT_c08480c0 = param_1;
    }
    else {
      uVar1 = 0xfffffff0;
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
