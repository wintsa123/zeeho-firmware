// 功能：为设备添加默认 IPv6 路由器路由：设置网关、优先级与标志后调用 ip6_route_add。
// 名称：rt6_add_dflt_router
// 地址：0xc06a6938
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt6_add_dflt_router(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_28;

  mmioset(auStack_98,0,0x80);
  uStack_50 = *param_1;
  uStack_4c = param_1[1];
  uStack_48 = param_1[2];
  uStack_44 = param_1[3];
  uStack_8c = param_3 << 0x1b | 0x450003;
  uStack_90 = *(undefined4 *)(param_2 + 0xc0);
  puStack_28 = &DAT_c082e2c8;
  uStack_a0 = 0xfe;
  uStack_9c = 0x400;
  iVar1 = ip6_route_add(&uStack_a0);
  if ((iVar1 == 0) && (iVar1 = fib6_get_table(&DAT_c082e2c8,uStack_a0), iVar1 != 0)) {
    *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) | 1;
    rt6_get_dflt_router(param_1,param_2);
    return;
  }
  rt6_get_dflt_router(param_1,param_2);
  return;
}
