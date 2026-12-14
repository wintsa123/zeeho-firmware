// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0006a454
// 地址：0x6a454
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006a454(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (*param_2 == iVar1) {
      return param_1;
    }
    if (*(char *)(param_1 + iVar1) == '\\') break;
    iVar1 = iVar1 + 1;
  }
  *param_2 = (*param_2 + -1) - iVar1;
  return param_1 + iVar1 + 1;
}
