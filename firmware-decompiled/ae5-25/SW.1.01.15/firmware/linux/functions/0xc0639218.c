// 功能：注销 inet 兼容的 sock_diag 处理回调：在全局互斥锁保护下把兼容处理入口指针清空。
// 名称：sock_diag_unregister_inet_compat
// 地址：0xc0639218
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sock_diag_unregister_inet_compat(void)

{
  mutex_lock(&DAT_c082f20c);
  _DAT_c084c30c = 0;
  mutex_unlock(&DAT_c082f20c);
  return;
}
