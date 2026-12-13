// 功能：功能未能确认；可见对 __memzero、__ip_route_output_key_hash 的调用。
// 名称：xfrm4_get_saddr
// 地址：0xc06890d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
xfrm4_get_saddr(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 auStack_40 [3];
  undefined1 uStack_34;
  undefined1 uStack_31;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  __memzero(auStack_40,0x30);
  uStack_1c = *param_4;
  uStack_34 = 0;
  auStack_40[0] = 0;
  uStack_31 = 4;
  uVar1 = __ip_route_output_key_hash(param_1,auStack_40,0xffffffff);
  if (uVar1 < 0xfffff001) {
    *param_3 = uStack_20;
    dst_release();
    return 0;
  }
  return 0xffffff8f;
}
