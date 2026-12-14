// 功能：按名称查找已注册的 qdisc 操作集：遍历全局 qdisc_base 链表用 nla_strcmp 比较 kind，命中后 try_module_get 增加模块引用并返回 ops，未命中或取引用失败返回 NULL。
// 名称：qdisc_lookup_ops
// 地址：0xc063ef78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int qdisc_lookup_ops(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = _DAT_c084c474;
  if (param_1 != 0) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      iVar2 = nla_strcmp(param_1,piVar1 + 2);
      if (iVar2 == 0) {
        iVar2 = try_module_get(piVar1[0x11]);
        if (iVar2 == 0) {
          return 0;
        }
        return (int)piVar1;
      }
    }
  }
  return 0;
}
