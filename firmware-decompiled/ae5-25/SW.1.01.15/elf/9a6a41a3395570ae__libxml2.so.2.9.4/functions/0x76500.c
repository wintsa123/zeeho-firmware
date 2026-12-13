// 功能：功能未能确认；可见对 xmlGetNsProp、xmlGetProp 的调用。
// 名称：FUN_00076500
// 地址：0x76500
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00076500(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = xmlGetNsProp(param_2,"http://www.w3.org/2003/XInclude");
  if ((iVar1 == 0) &&
     ((*param_1 == 0 ||
      (iVar1 = xmlGetNsProp(param_2,"http://www.w3.org/2001/XInclude",param_3), iVar1 == 0)))) {
    xmlGetProp(param_2,param_3);
    return;
  }
  return;
}
