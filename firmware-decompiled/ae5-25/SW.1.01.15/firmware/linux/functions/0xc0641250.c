// 功能：按 netlink 属性查找动作操作集：遍历全局 tcf_action_ops 链表用 nla_strcmp 比较 kind 属性，命中后 try_module_get 增加模块引用并返回 ops，未命中或取引用失败返回 NULL。
// 名称：tc_lookup_action
// 地址：0xc0641250
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * tc_lookup_action(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if ((param_1 != 0) && (puVar2 = DAT_c082f8f4, (undefined4 **)DAT_c082f8f4 != &DAT_c082f8f4)) {
    do {
      iVar1 = nla_strcmp(param_1,puVar2 + 2);
      if (iVar1 == 0) {
        iVar1 = try_module_get(puVar2[8]);
        if (iVar1 == 0) {
          return (undefined4 *)0x0;
        }
        return puVar2;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c082f8f4);
  }
  return (undefined4 *)0x0;
}
