// 功能：注册 inet 兼容的 sock_diag 处理回调：在全局互斥锁保护下把回调指针写入兼容处理入口。
// 名称：sock_diag_register_inet_compat
// 地址：0xc06391f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sock_diag_register_inet_compat
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(&DAT_c082f20c);
  _DAT_c084c30c = param_1;
  mutex_unlock(&DAT_c082f20c,extraout_r1,extraout_r2,param_4);
  return;
}
