// 功能：实现 xmlStrVPrintf：处理相关业务逻辑；调用 vsnprintf，根据条件分支处理，返回处理结果。
// 名称：xmlStrVPrintf
// 地址：0x6f950
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlStrVPrintf(char *param_1,size_t param_2,char *param_3,__gnuc_va_list param_4)

{
  int iVar1;

  if ((param_1 == (char *)0x0) || (param_3 == (char *)0x0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = vsnprintf(param_1,param_2,param_3,param_4);
    param_1[param_2 - 1] = '\0';
  }
  return iVar1;
}
