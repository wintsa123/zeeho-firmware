// 功能：功能未能确认；可见对 nla_ok、nla_next 的调用。
// 名称：nla_validate
// 地址：0x1756c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nla_validate(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;

  local_1c = param_2;
  while ((iVar2 = nla_ok(param_1,local_1c), iVar1 = 0, iVar2 != 0 &&
         (iVar1 = FUN_00017328(param_1,param_3,param_4), -1 < iVar1))) {
    param_1 = nla_next(param_1,&local_1c);
  }
  return iVar1;
}
