// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrncasecmp、FUN_00050520、fopen64、__xmlIOErr，使用字符串 "file://localhost/"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00050e1c
// 地址：0x50e1c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

FILE * FUN_00050e1c(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  FILE *pFVar2;

  if (param_1 == (char *)0x0) {
    return (FILE *)0x0;
  }
  if ((*param_1 == '-') && (param_1[1] == '\0')) {
    pFVar2 = stdin;
  }
  else {
    iVar1 = xmlStrncasecmp(param_1,"file://localhost/",0x11,&__DT_PLTGOT,param_4);
    if (iVar1 == 0) {
      param_1 = param_1 + 0x10;
    }
    else {
      iVar1 = xmlStrncasecmp(param_1,"file:///",8);
      if (iVar1 == 0) {
        param_1 = param_1 + 7;
      }
      else {
        iVar1 = xmlStrncasecmp(param_1,"file:/",6);
        if (iVar1 == 0) {
          param_1 = param_1 + 5;
        }
      }
    }
    iVar1 = FUN_00050520(param_1);
    if (iVar1 == 0) {
      return (FILE *)0x0;
    }
    pFVar2 = fopen64(param_1,"r");
    if (pFVar2 == (FILE *)0x0) {
      __xmlIOErr(8,0,param_1);
    }
  }
  return pFVar2;
}
