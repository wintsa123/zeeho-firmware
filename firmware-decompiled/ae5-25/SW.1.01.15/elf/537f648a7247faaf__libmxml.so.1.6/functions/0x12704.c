// 功能：实现 mxmlEntityGetValue：查询、读取或获取所需数据；调用 _mxml_global，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：mxmlEntityGetValue
// 地址：0x12704
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlEntityGetValue(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar1 = _mxml_global();
  iVar3 = 0;
  puVar4 = (undefined4 *)(iVar1 + 8);
  while( true ) {
    if (*(int *)(iVar1 + 4) <= iVar3) {
      return -1;
    }
    iVar2 = (*(code *)*puVar4)(param_1);
    if (-1 < iVar2) break;
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return iVar2;
}
