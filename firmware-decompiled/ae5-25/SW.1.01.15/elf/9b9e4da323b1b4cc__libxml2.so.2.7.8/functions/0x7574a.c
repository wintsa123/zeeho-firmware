// 功能：实现 xmlExpNewAtom：初始化、分配或创建对象并建立所需关联；调用 xmlDictLookup、FUN_00074940，根据条件分支处理，返回处理结果。
// 名称：xmlExpNewAtom
// 地址：0x7574a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlExpNewAtom(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_1 == (undefined4 *)0x0) || (param_2 == 0)) ||
     (iVar2 = xmlDictLookup(*param_1), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00074940(param_1,2,0,0,iVar2,0,0,param_4);
  }
  return uVar1;
}
