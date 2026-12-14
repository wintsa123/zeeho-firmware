// 功能：实现 xmlParseURI：解析输入并执行相应处理流程；调用 xmlCreateURI、FUN_000541d8、xmlFreeURI，根据条件分支处理，返回处理结果。
// 名称：xmlParseURI
// 地址：0x545d0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseURI(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == 0) || (iVar1 = xmlCreateURI(), iVar1 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar2 = FUN_000541d8(iVar1,param_1);
    iVar3 = iVar1;
    if (iVar2 != 0) {
      iVar3 = 0;
      xmlFreeURI(iVar1);
    }
  }
  return iVar3;
}
