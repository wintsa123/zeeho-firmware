// 功能：把SIT隧道插入对应哈希桶：按local与remote地址计算桶号并挂链，更新隧道链路。
// 名称：ipip6_tunnel_link
// 地址：0xc06bcc90
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipip6_tunnel_link(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = param_2[0x17];
  uVar3 = param_2[0x18];
  uVar4 = 0;
  uVar5 = 0;
  if (uVar3 != 0) {
    uVar5 = 2;
    uVar4 = (uVar3 ^ uVar3 >> 4) & 0xf;
  }
  if (uVar1 != 0) {
    uVar5 = uVar5 | 1;
    uVar4 = uVar4 ^ (uVar1 ^ uVar1 >> 4) & 0xf;
  }
  iVar2 = *(int *)(param_1 + uVar5 * 4 + 0xc4);
  *param_2 = *(undefined4 *)(iVar2 + uVar4 * 4);
  *(undefined4 **)(iVar2 + uVar4 * 4) = param_2;
  return;
}
