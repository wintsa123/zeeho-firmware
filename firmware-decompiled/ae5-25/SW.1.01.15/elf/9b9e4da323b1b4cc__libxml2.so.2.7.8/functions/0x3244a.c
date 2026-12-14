// 功能：实现 xmlParserFindNodeInfo：查询、读取或获取所需数据；调用 xmlParserFindNodeInfoIndex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlParserFindNodeInfo
// 地址：0x3244a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParserFindNodeInfo(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  iVar2 = 0;
  if (param_1 != 0) {
    if ((param_2 == 0) ||
       (uVar3 = xmlParserFindNodeInfoIndex(param_1 + 0x48), *(uint *)(param_1 + 0x4c) <= (uint)uVar3
       )) {
      iVar2 = 0;
    }
    else {
      iVar1 = (uint)uVar3 * 0x14;
      iVar2 = *(int *)(param_1 + 0x50) + iVar1;
      if (*(int *)(*(int *)(param_1 + 0x50) + iVar1) != (int)((ulonglong)uVar3 >> 0x20)) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}
