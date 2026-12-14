// 功能：IPv6 XFRM路由查找：构造flowi6后ip6_route_output_flags取dst并校验返回。
// 名称：xfrm6_dst_lookup
// 地址：0xc06bb240
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm6_dst_lookup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                    undefined4 *param_5)

{
  short sVar1;
  int iVar2;
  undefined4 auStack_60 [3];
  undefined1 uStack_51;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  __memzero(auStack_60,0x48);
  uStack_40 = *param_5;
  uStack_3c = param_5[1];
  uStack_38 = param_5[2];
  uStack_34 = param_5[3];
  auStack_60[0] = 0;
  uStack_51 = 4;
  if (param_4 != (undefined4 *)0x0) {
    uStack_30 = *param_4;
    uStack_2c = param_4[1];
    uStack_28 = param_4[2];
    uStack_24 = param_4[3];
  }
  iVar2 = ip6_route_output_flags(param_1,0,auStack_60);
  sVar1 = *(short *)(iVar2 + 0x34);
  if (sVar1 == 0) {
    return iVar2;
  }
  dst_release();
  return (int)sVar1;
}
