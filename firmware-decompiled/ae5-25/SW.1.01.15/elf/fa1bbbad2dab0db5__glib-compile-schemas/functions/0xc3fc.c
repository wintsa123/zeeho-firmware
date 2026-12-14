// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_markup_error_quark、g_set_error，使用字符串 "enum"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000c3fc
// 地址：0xc3fc
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000c3fc(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;

  piVar2 = (int *)*param_1;
  *param_1 = 0;
  if (*(int *)(*piVar2 + 4) == 0) {
    uVar1 = g_markup_error_quark();
    if (piVar2[1] == 0) {
      pcVar3 = "enum";
    }
    else {
      pcVar3 = "flags";
    }
    g_set_error(param_2,uVar1,5,"<%s> must contain at least one <value>",pcVar3);
  }
  return;
}
