// 功能：功能未能确认；可见对 strcmp、xmlStrncasecmp 的调用。
// 名称：FUN_00047fc2
// 地址：0x47fc2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

FILE * FUN_00047fc2(char *param_1)

{
  int iVar1;
  FILE *pFVar2;

  if (param_1 != (char *)0x0) {
    iVar1 = strcmp(param_1,"-");
    if (iVar1 == 0) {
      return stdin;
    }
    iVar1 = xmlStrncasecmp(param_1,"file://localhost/",0x11);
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
    iVar1 = xmlCheckFilename(param_1);
    if (iVar1 != 0) {
      pFVar2 = fopen64(param_1,"r");
      if (pFVar2 == (FILE *)0x0) {
        FUN_00047c90(0,param_1);
        return (FILE *)0x0;
      }
      return pFVar2;
    }
  }
  return (FILE *)0x0;
}
