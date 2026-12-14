// 功能：IPv4 链路失效处理（dst->ops->link_failure）：取出报文 IP 头，必要时用 __pskb_pull_tail 拉入线性区，清零 IP 选项结构并调用 __ip_options_compile 编译选项，再通过 __icmp_send 向源端发送 ICMP 主机/网络不可达，返回后由上层丢弃报文。
// 名称：ipv4_link_failure
// 地址：0xc06501a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0650244) */

void ipv4_link_failure(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 auStack_20 [8];
  char cStack_18;

  pbVar4 = (byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
  pbVar7 = *(byte **)(param_1 + 0x54);
  pbVar5 = pbVar4 + (0x14 - *(int *)(param_1 + 0xa8));
  if (pbVar7 + -*(int *)(param_1 + 0x58) < pbVar5) {
    if ((pbVar7 < pbVar5) ||
       (iVar2 = __pskb_pull_tail(param_1,pbVar5 + (*(int *)(param_1 + 0x58) - (int)pbVar7)),
       iVar2 == 0)) goto LAB_c065022c;
    pbVar4 = (byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
  }
  if (((*pbVar4 & 0xf0) == 0x40) && (4 < (*pbVar4 & 0xf))) {
    __memzero(auStack_20,0x10);
    uVar6 = *(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)) & 0xf;
    if (5 < uVar6) {
      uVar1 = *(uint *)(param_1 + 0x54);
      uVar3 = ((*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)) -
              *(int *)(param_1 + 0xa8)) + uVar6 * 4;
      if (uVar1 - *(int *)(param_1 + 0x58) < uVar3) {
        if ((uVar1 < uVar3) ||
           (iVar2 = __pskb_pull_tail(param_1,uVar3 + (*(int *)(param_1 + 0x58) - uVar1)), iVar2 == 0
           )) goto LAB_c065022c;
        uVar6 = *(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)) & 0xf;
      }
      cStack_18 = ((char)uVar6 + ';') * '\x04';
      iVar2 = __ip_options_compile(&DAT_c082e2c8,auStack_20,param_1,0);
      if (iVar2 != 0) goto LAB_c065022c;
    }
    __icmp_send(param_1,3,1,0,auStack_20);
  }
LAB_c065022c:
  uVar6 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if ((uVar6 == 0) || ((*(int *)(uVar6 + 0x18) != 0 && (-1 < -30000 - *(int *)(uVar6 + 0x18))))) {
    return;
  }
  *(undefined4 *)(uVar6 + 0x18) = 0xffff8ad0;
  return;
}
