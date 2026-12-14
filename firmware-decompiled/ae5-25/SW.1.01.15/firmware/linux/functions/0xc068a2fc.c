// 功能：销毁 xfrm bundle flow 对象：释放 bundle 持有的 dst 路由并归还 dst 缓存。
// 名称：xfrm_bundle_flo_delete
// 地址：0xc068a2fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_bundle_flo_delete(int param_1)

{
  int iVar1;

  if (*(short *)(param_1 + -0xaa) < 1) {
    if ((*(int *)(param_1 + -0xa0) != 0) || (iVar1 = dst_destroy(param_1 + -0xe0), iVar1 != 0)) {
      __dst_free();
      return;
    }
  }
  return;
}
