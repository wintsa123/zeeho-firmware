// 功能：实现 xmlXPathFunctionLookup：查询、读取或获取所需数据；调用 xmlXPathFunctionLookupNS，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathFunctionLookup
// 地址：0x5c946
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathFunctionLookup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_1 == 0) ||
     ((*(code **)(param_1 + 0x70) != (code *)0x0 &&
      (iVar1 = (**(code **)(param_1 + 0x70))(*(undefined4 *)(param_1 + 0x74),param_2,0), iVar1 != 0)
      ))) {
    return;
  }
  xmlXPathFunctionLookupNS(param_1,param_2,0,param_4);
  return;
}
