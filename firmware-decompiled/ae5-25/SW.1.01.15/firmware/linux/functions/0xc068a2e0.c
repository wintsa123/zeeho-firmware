// 功能：检查 xfrm bundle flow 对象是否有效：路由引用存在且 xfrm_bundle_ok 校验整条 bundle 通过时返回真。
// 名称：xfrm_bundle_flo_check
// 地址：0xc068a2e0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool xfrm_bundle_flo_check(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + -4) == 0) {
    return false;
  }
  iVar1 = xfrm_bundle_ok(param_1 + -0xe0);
  return iVar1 != 0;
}
