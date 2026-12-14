// 功能：注册链路类型操作：若同名 kind 已存在返回 -EEXIST；若 ops 提供 setup 回调但未提供 dellink，则填入默认 dellink；把 ops 加入 rtnl_link_ops 链表。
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
