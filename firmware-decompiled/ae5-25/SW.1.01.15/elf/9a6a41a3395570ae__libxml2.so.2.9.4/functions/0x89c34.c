// 功能：实现 xmlExpNewAtom：初始化、分配或创建对象并建立所需关联；调用 xmlDictLookup、FUN_00088b40，根据条件分支处理，返回处理结果。
// 名称：xmlExpNewAtom
// 地址：0x89c34
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlExpNewAtom(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;

  bVar3 = param_1 == (undefined4 *)0x0 || param_2 == 0;
  if ((param_1 == (undefined4 *)0x0 || param_2 == 0) ||
     (iVar1 = xmlDictLookup(*param_1), iVar1 == 0)) {
    return 0;
  }
  uVar2 = FUN_00088b40(param_1,2,0,0,iVar1,bVar3,bVar3);
  return uVar2;
}
