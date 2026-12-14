// 功能：为发送路径解析 IPv6 输出路由：按 flags 与 socket 补全 flowi6，查 FIB 并返回目的项或错误码。
// 名称：ip6_route_output_flags
// 地址：0xc06a4088
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_route_output_flags(undefined4 param_1,int param_2,int *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  __ipv6_addr_type(param_3 + 8);
  iVar2 = param_3[0xc];
  iVar5 = param_3[0xd];
  iVar3 = param_3[0xe];
  param_3[1] = 1;
  iVar4 = param_3[0xf];
  if (((param_2 == 0) || (*(int *)(param_2 + 0x14) == 0)) &&
     (uVar1 = __ipv6_addr_type(param_3 + 8), (uVar1 & 0x32) == 0)) {
    if (*param_3 == 0) goto LAB_c06a40ba;
    if (((iVar5 == 0 && iVar2 == 0) && iVar3 == 0) && iVar4 == 0) goto LAB_c06a40b6;
  }
  else {
LAB_c06a40b6:
    param_4 = param_4 | 1;
LAB_c06a40ba:
    if (((iVar5 == 0 && iVar2 == 0) && iVar3 == 0) && iVar4 == 0) {
      if (param_2 != 0) {
        iVar2 = 0;
        if ((1 << *(sbyte *)(param_2 + 0x12) & 0xffffefbfU) != 0) {
          iVar2 = *(int *)(param_2 + 0x1c8);
        }
        param_4 = param_4 | ((*(ushort *)(iVar2 + 0x3e) & 0x3ff) >> 7) << 3;
      }
      goto LAB_c06a40d8;
    }
  }
  param_4 = param_4 | 4;
LAB_c06a40d8:
  fib6_rule_lookup(param_1,param_3,param_4,0xc06a56d9);
  return;
}
