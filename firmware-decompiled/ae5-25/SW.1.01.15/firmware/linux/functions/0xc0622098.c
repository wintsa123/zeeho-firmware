// 功能：注销 pernet_subsys。
// 名称：unregister_pernet_subsys
// 地址：0xc0622098
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_pernet_subsys
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(&DAT_c082eb74);
  unregister_pernet_operations(param_1);
  mutex_unlock(&DAT_c082eb74,extraout_r1,extraout_r2,param_4);
  return;
}
