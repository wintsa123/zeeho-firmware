// 功能：xfrm4路由查找：根据flowi4调用__ip_route_output_key_hash取得dst，设置源地址与错误码。
// 名称：xfrm4_dst_lookup
// 地址：0xc0689098
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_dst_lookup(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 *param_4,
                     undefined4 *param_5)

{
  undefined4 auStack_48 [3];
  undefined1 uStack_3c;
  undefined1 uStack_39;
  undefined4 uStack_28;
  undefined4 uStack_24;

  __memzero(auStack_48,0x30);
  uStack_24 = *param_5;
  auStack_48[0] = 0;
  if (param_4 != (undefined4 *)0x0) {
    uStack_28 = *param_4;
  }
  uStack_39 = 4;
  uStack_3c = param_2;
  __ip_route_output_key_hash(param_1,auStack_48,0xffffffff);
  return;
}
