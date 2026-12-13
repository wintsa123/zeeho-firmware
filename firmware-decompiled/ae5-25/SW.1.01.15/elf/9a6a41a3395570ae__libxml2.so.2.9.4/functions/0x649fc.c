// 功能：功能未能确认；可见对 xmlGetNodePath、snprintf 的调用。
// 名称：xmlShellPwd
// 地址：0x649fc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlShellPwd(undefined4 param_1,char *param_2,int param_3)

{
  char *param3;

  if ((param_3 == 0 || param_2 == (char *)0x0) ||
     (param3 = (char *)xmlGetNodePath(param_3), param3 == (char *)0x0)) {
    return 0xffffffff;
  }
  snprintf(param_2,499,"%s",param3);
  param_2[499] = '0';
  (*xmlFree)(param3);
  return 0;
}
