// 功能：注册 pernet_subsys。
// 名称：register_pernet_subsys
// 地址：0xc06224dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 register_pernet_subsys(undefined4 param_1)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c082eb74);
  uVar1 = register_pernet_operations(DAT_c082eb80,param_1);
  mutex_unlock(&DAT_c082eb74);
  return uVar1;
}
