// 功能：判断 IDR 是否为空（没有任何已分配 ID）
// 名称：idr_is_empty
// 地址：0xc052eb14
// 组件：Linux
// 反编译器：Ghidra 12.2

bool idr_is_empty(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = idr_for_each(param_1,0xc052e995,0,param_4,param_4);
  return iVar1 == 0;
}
