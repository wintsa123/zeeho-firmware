// 功能：功能未能确认；可见对 rtnl_link_ops_get 的调用。
// 名称：__rtnl_link_register
// 地址：0xc0632ac4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __rtnl_link_register(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = rtnl_link_ops_get(param_1[2]);
  if (iVar2 != 0) {
    return 0xffffffef;
  }
  if ((param_1[4] != 0) && (param_1[10] == 0)) {
    param_1[10] = 0xc0627fad;
  }
  puVar1 = DAT_c082ef88;
  DAT_c082ef88 = param_1;
  *param_1 = &SUB_c082ef84;
  param_1[1] = puVar1;
  *puVar1 = param_1;
  return 0;
}
