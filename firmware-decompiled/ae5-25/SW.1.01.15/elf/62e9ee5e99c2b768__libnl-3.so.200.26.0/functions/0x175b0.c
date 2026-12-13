// 功能：功能未能确认；可见对 nla_ok、nla_type 的调用。
// 名称：nla_find
// 地址：0x175b0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nla_find(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_14;

  local_14 = param_2;
  while( true ) {
    iVar1 = nla_ok(param_1,local_14);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = nla_type(param_1);
    if (iVar1 == param_3) break;
    param_1 = nla_next(param_1,&local_14);
  }
  return param_1;
}
