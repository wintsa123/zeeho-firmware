// 功能：功能未能确认；可见对 g_hash_table_lookup、g_printerr 的调用。
// 名称：FUN_0000f7e8
// 地址：0xf7e8
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000f7e8(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_0000a608(param_3[1],param_1);
  FUN_0000a7dc(uVar1,param_3[2]);
  uVar2 = FUN_0000d2f8(param_2);
  FUN_0000a6cc(uVar1,uVar2);
  if ((char)param_2[3] != '\0') {
    param_3[3] = 1;
  }
  if ((*param_2 != 0) && (iVar3 = g_hash_table_lookup(*param_3,*param_2), iVar3 == 0)) {
    g_printerr("warning: undefined reference to <schema id=\'%s\'/>\n",*param_2);
  }
  return;
}
