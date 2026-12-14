// 功能：为IPv6 TCP套接字查路由：校验绑定设备与dst，按fl6和peer查ip6_dst_lookup_flow并sk_setup_caps更新dst。
// 名称：inet6_csk_route_socket
// 地址：0xc06ba73c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet6_csk_route_socket(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 auStack_28 [20];

  puVar7 = (undefined4 *)0x0;
  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    puVar7 = *(undefined4 **)(param_1 + 0x1c8);
  }
  __memzero(param_2,0x48);
  *(undefined1 *)((int)param_2 + 0xe) = *(undefined1 *)(param_1 + 0xe1);
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  param_2[8] = *(undefined4 *)(param_1 + 0x24);
  param_2[9] = uVar1;
  param_2[10] = uVar2;
  param_2[0xb] = uVar4;
  uVar1 = puVar7[1];
  uVar2 = puVar7[2];
  uVar4 = puVar7[3];
  param_2[0xc] = *puVar7;
  param_2[0xd] = uVar1;
  param_2[0xe] = uVar2;
  param_2[0xf] = uVar4;
  uVar3 = puVar7[10];
  param_2[0x10] = uVar3;
  iVar5 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar5 = *(int *)(param_1 + 0x1c8);
  }
  if ((int)((uint)*(byte *)(iVar5 + 0x41) << 0x1e) < 0) {
    param_2[0x10] = uVar3 | 0x2000;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  param_2[2] = *(undefined4 *)(param_1 + 0x140);
  *(undefined2 *)((int)param_2 + 0x46) = *(undefined2 *)(param_1 + 0x1d4);
  *(undefined2 *)(param_2 + 0x11) = *(undefined2 *)(param_1 + 0xc);
  uVar1 = fl6_update_dst(param_2,puVar7[0x17],auStack_28);
  uVar3 = __sk_dst_check(param_1,puVar7[0x12]);
  if ((uVar3 != 0) || (uVar3 = ip6_dst_lookup_flow(param_1,param_2,uVar1), 0xfffff000 < uVar3)) {
    return uVar3;
  }
  iVar5 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar5 = *(int *)(param_1 + 0x1c8);
  }
  if (*(int *)(uVar3 + 0x90) << 1 < 0) {
    uVar6 = *(uint *)(uVar3 + 0x20);
  }
  else {
    uVar6 = uVar3;
    if (((int)((uint)*(ushort *)(uVar3 + 0x30) << 0x1b) < 0) &&
       (uVar6 = *(uint *)(uVar3 + 0x20), *(uint *)(uVar3 + 0x20) == 0)) {
      uVar6 = uVar3;
    }
  }
  uVar1 = 0;
  if (*(int *)(uVar6 + 0x58) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(uVar6 + 0x58) + 0x14);
  }
  *(undefined4 *)(iVar5 + 0x48) = uVar1;
  sk_setup_caps(param_1,uVar3);
  *(undefined4 *)(iVar5 + 0x24) = 0;
  return uVar3;
}
