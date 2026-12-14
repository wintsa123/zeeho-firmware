// 功能：ICMPv6 回复路由查找：按 flowi6 查目的路由并执行 XFRM 策略查找，失败时释放并返回错误。
// 名称：icmpv6_route_lookup.constprop.0
// 地址：0xc06afdd0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint icmpv6_route_lookup_constprop_0(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uStack_68;
  uint uStack_64;
  undefined1 auStack_60 [76];

  uVar1 = ip6_dst_lookup(&DAT_c082e2c8,param_2,&uStack_68,param_3);
  if (uVar1 != 0) {
    return uVar1;
  }
  if ((*(int *)(uStack_68 + 0x90) << 0xb < 0) ||
     ((*(int *)(uStack_68 + 0x8c) != 0x80 &&
      (((*(int *)(uStack_68 + 0x7c) == *(int *)(param_3 + 0x20) &&
        *(int *)(uStack_68 + 0x80) == *(int *)(param_3 + 0x24)) &&
       *(int *)(uStack_68 + 0x84) == *(int *)(param_3 + 0x28)) &&
       *(int *)(uStack_68 + 0x88) == *(int *)(param_3 + 0x2c))))) {
    dst_release(uStack_68);
    return 0xffffffea;
  }
  uStack_64 = uStack_68;
  uStack_68 = xfrm_lookup(&DAT_c082e2c8,uStack_68,param_3,param_2,0);
  if (uStack_68 < 0xfffff001) {
    if (uStack_68 != uStack_64) {
      return uStack_68;
    }
  }
  else {
    if (uStack_68 != 0xffffffff) {
      return uStack_68;
    }
    uStack_68 = 0;
  }
  uVar1 = __xfrm_decode_session(param_1,auStack_60,10,1);
  if ((uVar1 == 0) &&
     (uVar1 = ip6_dst_lookup(&DAT_c082e2c8,param_2,&uStack_64,auStack_60), uVar1 == 0)) {
    uStack_64 = xfrm_lookup(&DAT_c082e2c8,uStack_64,auStack_60,param_2,1);
    if (uStack_64 < 0xfffff001) {
      dst_release(uStack_68);
      uStack_68 = uStack_64;
      uStack_64 = uVar1;
    }
    else if (uStack_64 == 0xffffffff) {
      dst_release();
      return uStack_64;
    }
  }
  else {
    uStack_64 = uVar1;
  }
  if (uStack_68 == 0) {
    uStack_68 = uStack_64;
  }
  return uStack_68;
}
