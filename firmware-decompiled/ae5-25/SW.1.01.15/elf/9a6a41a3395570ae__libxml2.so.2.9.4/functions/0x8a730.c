// 功能：功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。
// 名称：FUN_0008a730
// 地址：0x8a730
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008a730(int *param_1,int param_2,int param_3)

{
  int iVar1;

  if (*param_1 != 0) {
    (*xmlFree)();
    *param_1 = 0;
  }
  if (param_2 == 0) {
    if (param_3 == 0) goto LAB_0008a77c;
  }
  else {
    iVar1 = xmlStrdup(&DAT_000d2fb4);
    *param_1 = iVar1;
    iVar1 = xmlStrcat(iVar1,param_2);
    *param_1 = iVar1;
    iVar1 = xmlStrcat(iVar1,&DAT_000d2fb8);
    *param_1 = iVar1;
    if (param_3 == 0) {
LAB_0008a77c:
      iVar1 = xmlStrcat(*param_1,"(NULL)");
      *param_1 = iVar1;
      return iVar1;
    }
    param_3 = xmlStrcat(iVar1,param_3);
    *param_1 = param_3;
  }
  return param_3;
}
