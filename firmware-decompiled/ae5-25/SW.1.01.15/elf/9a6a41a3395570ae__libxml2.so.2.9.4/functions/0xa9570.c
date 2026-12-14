// 功能：实现 xmlTextReaderLookupNamespace：查询、读取或获取所需数据；调用 xmlSearchNs、xmlStrdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderLookupNamespace
// 地址：0xa9570
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderLookupNamespace(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x40), iVar2 == 0)) {
    return 0;
  }
  iVar2 = xmlSearchNs(*(undefined4 *)(iVar2 + 0x20),iVar2,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = xmlStrdup(*(undefined4 *)(iVar2 + 8));
  return uVar1;
}
