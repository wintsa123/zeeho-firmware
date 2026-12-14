// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fgets、strlen、feof，操作全局量 LAB_00020cee，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020ca4
// 地址：0x20ca4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

char * FUN_00020ca4(char *param_1,uint param_2,FILE *param_3)

{
  bool bVar1;
  char *__s;
  size_t sVar2;
  int iVar3;

  bVar1 = false;
  while( true ) {
    __s = fgets(param_1,param_2,param_3);
    while( true ) {
      if (__s == (char *)0x0) goto LAB_00020cee;
      sVar2 = strlen(__s);
      if (sVar2 == 0) goto LAB_00020cee;
      if (__s[sVar2 - 1] != '\n') break;
      if (!bVar1) {
        return __s;
      }
      bVar1 = false;
      __s = fgets(param_1,param_2,param_3);
    }
    iVar3 = feof(param_3);
    if (iVar3 != 0) break;
    bVar1 = true;
  }
  if ((bVar1) || (param_2 <= sVar2 + 1)) {
LAB_00020cee:
    __s = (char *)0x0;
  }
  else {
    __s[sVar2] = '\n';
    __s[sVar2 + 1] = '\0';
  }
  return __s;
}
