// 功能：为IPv6 XFRM选择源地址：先xfrm6_dst_lookup取路由，再ipv6_dev_get_saddr选源地址并释放dst。
// 名称：xfrm6_get_saddr
// 地址：0xc06bb2a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
xfrm6_get_saddr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = xfrm6_dst_lookup(param_1,0,param_2,0,param_4);
  if (uVar1 < 0xfffff001) {
    ipv6_dev_get_saddr(&DAT_c082e2c8,**(undefined4 **)(uVar1 + 200),param_4,0,param_3);
    dst_release(uVar1);
    return 0;
  }
  return 0xffffff8f;
}
