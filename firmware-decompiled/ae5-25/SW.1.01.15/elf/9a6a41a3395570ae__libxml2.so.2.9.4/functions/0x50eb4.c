// 功能：实现 xmlFileOpen：初始化、分配或创建对象并建立所需关联；调用 FUN_00050e1c、xmlURIUnescapeString，根据条件分支处理，返回处理结果。
// 名称：xmlFileOpen
// 地址：0x50eb4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlFileOpen(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00050e1c();
  if ((iVar1 == 0) && (iVar2 = xmlURIUnescapeString(param_1,0,0), iVar2 != 0)) {
    iVar1 = FUN_00050e1c();
    (*xmlFree)(iVar2);
    return iVar1;
  }
  return iVar1;
}
