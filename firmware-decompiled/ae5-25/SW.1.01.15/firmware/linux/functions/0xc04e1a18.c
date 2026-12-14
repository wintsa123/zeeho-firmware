// 功能：RCU 模式权限检查的属性刷新辅助：mask 含 MAY_NOT_BLOCK(0x80) 时返回 -ECHILD 让调用者退回普通路径，否则清 ACL 缓存并调用 fuse_do_getattr 获取最新属性。
// 名称：fuse_perm_getattr
// 地址：0xc04e1a18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_perm_getattr(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((param_2 & 0x80) == 0) {
    forget_all_cached_acls();
    uVar1 = fuse_do_getattr(param_1,0,0,param_4);
    return uVar1;
  }
  return 0xfffffff6;
}
