// 功能：实现 xmlGetRefs：查询、读取或获取所需数据；调用 xmlHashLookup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlGetRefs
// 地址：0x4e484
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlGetRefs(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (param_2 == 0)) || (*(int *)(param_1 + 0x44) == 0)) {
    return 0;
  }
  uVar1 = xmlHashLookup();
  return uVar1;
}
