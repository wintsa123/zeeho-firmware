// 功能：功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。
// 名称：FUN_00076268
// 地址：0x76268
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * FUN_00076268(int *param_1,int param_2,char *param_3)

{
  int iVar1;

  if (*param_1 != 0) {
    (*xmlFree)();
    *param_1 = 0;
  }
  if (param_2 == 0) {
    if (param_3 != (char *)0x0) {
      return param_3;
    }
  }
  else {
    iVar1 = xmlStrdup(&DAT_000b4191);
    *param_1 = iVar1;
    iVar1 = xmlStrcat(iVar1,param_2);
    *param_1 = iVar1;
    iVar1 = xmlStrcat(iVar1,&DAT_000b4c30);
    *param_1 = iVar1;
    if (param_3 != (char *)0x0) goto LAB_000762a6;
  }
  iVar1 = *param_1;
  param_3 = "(NULL)";
LAB_000762a6:
  iVar1 = xmlStrcat(iVar1,param_3);
  *param_1 = iVar1;
  return (char *)*param_1;
}
