// 功能：实现 xmlSchemaGetPredefinedType：查询、读取或获取所需数据；调用 FUN_000a2390、xmlHashLookup2，操作全局量 DAT_000f7c68、DAT_000f7bac，根据条件分支处理。
// 名称：xmlSchemaGetPredefinedType
// 地址：0xa687c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlSchemaGetPredefinedType(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (DAT_000f7c68 == 0) {
    FUN_000a2390();
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = xmlHashLookup2(DAT_000f7bac,param_1,param_2,param_4);
  return uVar1;
}
