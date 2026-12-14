// 功能：实现 xmlGetDtdEntity：查询、读取或获取所需数据；调用 xmlHashLookup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlGetDtdEntity
// 地址：0x3029c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlGetDtdEntity(int param_1)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x30) == 0)) ||
     (*(int *)(*(int *)(param_1 + 0x30) + 0x30) == 0)) {
    return 0;
  }
  uVar1 = xmlHashLookup();
  return uVar1;
}
