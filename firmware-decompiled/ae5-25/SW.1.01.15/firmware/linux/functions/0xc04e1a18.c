// 功能：功能未能确认；可见对 forget_all_cached_acls、fuse_do_getattr 的调用。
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
