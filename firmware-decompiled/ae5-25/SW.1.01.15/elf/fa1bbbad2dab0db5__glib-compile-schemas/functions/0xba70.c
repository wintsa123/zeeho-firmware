// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0000ba70
// 地址：0xba70
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

uint FUN_0000ba70(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint local_c;

  local_c = 0;
  while( true ) {
    if (param_2 <= local_c) {
      return 0xffffffff;
    }
    if ((*(int *)(param_1 + local_c * 4) == param_3) &&
       (((iVar1 = param_1 + local_c * 4, local_c == 0 || (*(char *)(iVar1 + -1) == -1)) &&
        (*(char *)(iVar1 + 4) == -1)))) break;
    local_c = local_c + 1;
  }
  return local_c;
}
