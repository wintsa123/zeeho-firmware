// 功能：实现 xmlListReverseSearch：查询、读取或获取所需数据；调用 FUN_00047432，根据条件分支处理，返回处理结果。
// 名称：xmlListReverseSearch
// 地址：0x47574
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlListReverseSearch(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar2 = FUN_00047432(), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 8);
  }
  return uVar1;
}
