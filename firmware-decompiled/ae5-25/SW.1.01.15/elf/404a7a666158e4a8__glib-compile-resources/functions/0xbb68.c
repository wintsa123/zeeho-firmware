// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_hash_table_lookup、FUN_0000a624、FUN_0000a7f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0000bb68
// 地址：0xbb68
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

int FUN_0000bb68(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_1c;
  int local_c;

  local_1c = param_3;
  if (param_3 == 1) {
    iVar1 = 0;
  }
  else {
    do {
      iVar2 = local_1c + -1;
      iVar3 = local_1c + -2;
      local_1c = iVar2;
    } while (*(char *)(param_2 + iVar3) != '/');
    *(undefined1 *)(param_2 + iVar2) = 0;
    iVar1 = g_hash_table_lookup(param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_0000a624(param_1,param_2);
      iVar2 = FUN_0000bb68(param_1,param_2,iVar2);
      if (iVar2 != 0) {
        FUN_0000a7f8(iVar1,iVar2);
      }
    }
  }
  return iVar1;
}
