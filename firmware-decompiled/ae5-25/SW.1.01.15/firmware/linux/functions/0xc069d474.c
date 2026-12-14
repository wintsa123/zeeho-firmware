// 功能：添加 IPv6 前缀路由：构造路由配置（protonum 0xfe、dst_len 0x100、flags）并 ip6_route_add。
// 名称：addrconf_prefix_route
// 地址：0xc069d474
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_prefix_route
               (undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_40;
  undefined4 *puStack_28;

  mmioset(auStack_94,0,0x7c);
  uStack_80 = *param_1;
  uStack_7c = param_1[1];
  uStack_78 = param_1[2];
  uStack_74 = param_1[3];
  uStack_8c = param_5 | 1;
  uStack_90 = *(undefined4 *)(param_3 + 0xc0);
  puStack_28 = &DAT_c082e2c8;
  uStack_88 = 2;
  uStack_a0 = 0xfe;
  uStack_9c = 0x100;
  if ((*(short *)(param_3 + 0x154) == 0x308) && (*(int *)(param_3 + 0x140) << 0x1b < 0)) {
    uStack_8c = param_5 | 0x200001;
  }
  uStack_98 = param_2;
  uStack_40 = param_4;
  ip6_route_add(&uStack_a0);
  return;
}
