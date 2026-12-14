// 功能：计算报文负载偏移：解析 flow_keys 并累加 VLAN、网络头与传输头长度，返回 L4 负载在网络包中的字节偏移；解析失败返回 0。
// 名称：__skb_get_poff
// 地址：0xc0623760
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __skb_get_poff(int param_1,int param_2,ushort *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte abStack_11 [5];

  uVar5 = (uint)*param_3;
  if ((*(uint *)(param_3 + 2) & 3) == 1) {
    return uVar5;
  }
  bVar1 = (byte)param_3[5];
  if (bVar1 < 0x22) {
    switch(bVar1) {
    case 1:
    case 2:
    case 0x11:
      goto switchD_c062377e_caseD_1;
    case 6:
      iVar3 = uVar5 + 0xc;
      if (param_4 - iVar3 < 1) {
        if (param_1 == 0) {
          return uVar5;
        }
        iVar3 = skb_copy_bits(param_1,iVar3,abStack_11,1);
        if (iVar3 < 0) {
          return uVar5;
        }
        pbVar2 = abStack_11;
      }
      else {
        pbVar2 = (byte *)(param_2 + iVar3);
        if (pbVar2 == (byte *)0x0) {
          return uVar5;
        }
      }
      uVar4 = (int)(uint)*pbVar2 >> 2 & 0x3c;
      if (uVar4 < 0x14) {
        uVar5 = uVar5 + 0x14;
      }
      else {
        uVar5 = uVar5 + uVar4;
      }
      break;
    case 0x21:
switchD_c062377e_caseD_21:
      return uVar5 + 0xc;
    }
  }
  else {
    if (bVar1 == 0x84) goto switchD_c062377e_caseD_21;
    if ((bVar1 != 0x88) && (bVar1 != 0x3a)) {
      return uVar5;
    }
switchD_c062377e_caseD_1:
    uVar5 = uVar5 + 8;
  }
  return uVar5;
}
