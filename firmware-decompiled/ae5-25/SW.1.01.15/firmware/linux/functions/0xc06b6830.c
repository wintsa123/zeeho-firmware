// 功能：为IPv6 TCP报文生成RST：根据接收报文及监听/时间等待状态确定序列号与标志，调用tcp_v6_send_response。
// 名称：tcp_v6_send_reset
// 地址：0xc06b6830
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_send_reset(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96);
  bVar1 = *(byte *)(iVar5 + 0xd);
  uVar4 = (uint)bVar1;
  if ((bVar1 & 4) != 0) {
    return;
  }
  if ((param_1 == 0) && (-1 < *(int *)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 0x90))) {
    return;
  }
  if ((bVar1 & 0x10) == 0) {
    uVar3 = uVar4 & 0x10;
    uVar6 = *(uint *)(iVar5 + 4);
    iVar5 = ((uVar4 & 1) - ((int)(uVar4 << 0x1e) >> 0x1f)) + *(int *)(param_2 + 0x54) +
            (uint)(*(byte *)(iVar5 + 0xc) >> 4) * -4 +
            (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18);
  }
  else {
    uVar4 = *(uint *)(iVar5 + 8);
    iVar5 = 0;
    uVar3 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x14);
  }
  tcp_v6_send_response_constprop_0(param_2,uVar3,iVar5,0,0,0,uVar2,1,0,0);
  return;
}
