// 功能：IPv4 路由 negative_advice 回调：若 dst 为空返回 NULL；若 dst 仍可用（引用计数/过期时间/重定向状态满足条件）则原样返回，否则调用 dst_release 释放该路由并返回 NULL。
// 名称：ipv4_negative_advice
// 地址：0xc065057c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv4_negative_advice(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (((*(short *)(param_1 + 0x36) < 1) && (-1 < *(int *)(param_1 + 0x58) << 0xd)) &&
     (*(int *)(param_1 + 0x18) == 0)) {
    return param_1;
  }
  dst_release();
  return 0;
}
