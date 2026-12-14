// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite、fseek，使用字符串 "[AST][ERR]File is NOT open. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000129cc
// 地址：0x129cc
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

bool FUN_000129cc(int param_1,long param_2,int param_3)

{
  int iVar1;

  if (*(FILE **)(param_1 + 4) == (FILE *)0x0) {
    fwrite("[AST][ERR]File is NOT open.\n",1,0x1c,stdout);
    return false;
  }
  if ((param_3 != 1) && (param_3 != 2)) {
    param_3 = 0;
  }
  iVar1 = fseek(*(FILE **)(param_1 + 4),param_2,param_3);
  return iVar1 == 0;
}
