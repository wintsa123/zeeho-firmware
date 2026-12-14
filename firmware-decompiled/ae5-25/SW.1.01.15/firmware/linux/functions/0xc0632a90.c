// 功能：按 kind 名称查找 rtnl_link_ops：遍历全局链表，用 strcmp 比较 ops->kind，找到返回指针，否则返回 NULL。
// 名称：rtnl_link_ops_get
// 地址：0xc0632a90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * rtnl_link_ops_get(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = SUB_c082ef84;
  if ((undefined4 **)SUB_c082ef84 != &SUB_c082ef84) {
    do {
      iVar1 = strcmp((char *)puVar2[2],param_1);
      if (iVar1 == 0) {
        return puVar2;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &SUB_c082ef84);
  }
  return (undefined4 *)0x0;
}
