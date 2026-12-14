// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen、fwrite、fflush、fclose，使用字符串 "ab+"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003a77c
// 地址：0x3a77c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0003a77c(char *param_1,int param_2,size_t param_3)

{
  FILE *__s;
  size_t sVar1;
  int iVar2;

  __s = fopen(param_1,"ab+");
  if (__s == (FILE *)0x0) {
    return;
  }
  iVar2 = 0;
  do {
    sVar1 = fwrite((void *)(param_2 + iVar2),1,param_3,__s);
    if (0 < (int)sVar1) {
      param_3 = param_3 - sVar1;
      iVar2 = iVar2 + sVar1;
    }
  } while (0 < (int)param_3);
  fflush(__s);
  fclose(__s);
  return;
}
