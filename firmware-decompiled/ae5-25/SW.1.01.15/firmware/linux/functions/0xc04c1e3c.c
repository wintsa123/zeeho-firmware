// 功能：克隆 posix_acl：acl 为空返回 NULL；kmemdup(acl, (a_count+2)*8, flags) 整块复制头部与条目；成功把副本引用计数重置为 1；返回副本地址或 NULL
// 名称：posix_acl_clone
// 地址：0xc04c1e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_acl_clone(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  if ((param_1 != 0) &&
     (puVar1 = (undefined4 *)
               kmemdup(param_1,(*(int *)(param_1 + 0xc) + 2) * 8,param_2,param_4,param_4),
     puVar1 != (undefined4 *)0x0)) {
    *puVar1 = 1;
  }
  return;
}
