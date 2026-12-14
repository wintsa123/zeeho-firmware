// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000c6bc、g_markup_error_quark、g_set_error、g_variant_compare，使用字符串 "default"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000c7c8
// 地址：0xc7c8
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000c7c8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      pcVar3 = "default";
    }
    else {
      pcVar3 = "override";
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      if ((*(int *)(*(int *)(param_1 + 0x1c) + 4) != 0) &&
         (iVar1 = FUN_0000c6bc(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c)),
         iVar1 == 0)) {
        if (*(int *)(param_1 + 0x20) == 0) {
          if (*(int *)(param_1 + 0x24) == 0) {
            uVar2 = g_markup_error_quark();
            g_set_error(param_2,uVar2,5,"<%s> contains string not in <choices>",pcVar3);
          }
          else {
            uVar2 = g_markup_error_quark();
            g_set_error(param_2,uVar2,5,"<%s> contains string not in the specified flags type",
                        pcVar3);
          }
        }
        else {
          uVar2 = g_markup_error_quark();
          g_set_error(param_2,uVar2,5,"<%s> is not a valid member of the specified enumerated type",
                      pcVar3);
        }
      }
    }
    else {
      iVar1 = g_variant_compare(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x28));
      if ((iVar1 < 0) ||
         (iVar1 = g_variant_compare(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x2c))
         , 0 < iVar1)) {
        uVar2 = g_markup_error_quark();
        g_set_error(param_2,uVar2,5,"<%s> is not contained in the specified range",pcVar3);
      }
    }
  }
  return;
}
