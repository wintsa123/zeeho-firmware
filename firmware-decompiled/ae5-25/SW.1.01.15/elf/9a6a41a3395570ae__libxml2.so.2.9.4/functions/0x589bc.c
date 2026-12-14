// 功能：实现 xmlGetDtdQAttrDesc：查询、读取或获取所需数据；调用 xmlHashLookup3，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlGetDtdQAttrDesc
// 地址：0x589bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlGetDtdQAttrDesc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x2c) == 0)) {
    return 0;
  }
  uVar1 = xmlHashLookup3(*(int *)(param_1 + 0x2c),param_3,param_4,param_2);
  return uVar1;
}
