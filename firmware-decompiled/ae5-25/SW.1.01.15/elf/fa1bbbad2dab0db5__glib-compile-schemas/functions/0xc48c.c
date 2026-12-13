// 功能：功能未能确认；可见对 g_slice_alloc0、g_variant_type_new 的调用。
// 名称：FUN_0000c48c
// 地址：0xc48c
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

int FUN_0000c48c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = g_slice_alloc0(0x44);
  uVar2 = g_variant_type_new(param_1);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  *(uint *)(iVar1 + 8) = (uint)(param_2 != 0);
  *(undefined4 *)(iVar1 + 0x20) = param_3;
  *(undefined4 *)(iVar1 + 0x24) = param_4;
  if (param_5 == (undefined4 *)0x0) {
    uVar2 = g_string_new(0);
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  }
  else {
    uVar2 = g_string_new_len(*param_5,param_5[1]);
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  }
  return iVar1;
}
