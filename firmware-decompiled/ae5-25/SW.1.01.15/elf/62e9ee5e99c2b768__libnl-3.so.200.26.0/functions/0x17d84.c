// 功能：实现 nla_parse_nested：解析输入并执行相应处理流程；调用 nla_data、nla_len、nla_parse。
// 名称：nla_parse_nested
// 地址：0x17d84
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_parse_nested(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = nla_data(param_3);
  uVar2 = nla_len(param_3);
  nla_parse(param_1,param_2,uVar1,uVar2,param_4);
  return;
}
