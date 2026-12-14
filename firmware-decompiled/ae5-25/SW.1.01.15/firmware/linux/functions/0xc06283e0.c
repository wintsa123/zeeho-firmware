// 功能：解析 skb 网络层协议号：处理 0x5865 特殊类型与多层 VLAN 标签，必要时 pskb_pull_tail 拉取线性头部，返回最终网络层协议并通过参数回写头部偏移，解析失败返回 0。
// 名称：skb_network_protocol
// 地址：0xc06283e0
// 组件：Linux
// 反编译器：Ghidra 12.2

short skb_network_protocol(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;

  sVar3 = *(short *)(param_1 + 0x94);
  if (sVar3 == 0x5865) {
    uVar4 = *(uint *)(param_1 + 0x54);
    if ((0xd < uVar4 - *(int *)(param_1 + 0x58)) ||
       ((0xd < uVar4 &&
        (iVar1 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0xe) - uVar4), iVar1 != 0))))
    {
      sVar3 = *(short *)(*(int *)(param_1 + 0xa8) + 0xc);
      goto LAB_c06283f4;
    }
LAB_c0628466:
    sVar3 = 0;
  }
  else {
LAB_c06283f4:
    uVar4 = (uint)*(ushort *)(param_1 + 0x5c);
    if ((sVar3 == 0x81) || (sVar3 == -0x5778)) {
      if (uVar4 == 0) {
        uVar5 = 0xe;
      }
      else {
        if (uVar4 < 4) {
          warn_slowpath_null("include/linux/if_vlan.h",0x1fd);
          goto LAB_c0628466;
        }
        uVar5 = uVar4 - 4;
      }
      do {
        uVar2 = *(uint *)(param_1 + 0x54);
        uVar4 = uVar5 + 4;
        if ((uVar2 - *(int *)(param_1 + 0x58) < uVar4) &&
           ((uVar2 < uVar4 ||
            (iVar1 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar2) + uVar4),
            iVar1 == 0)))) goto LAB_c0628466;
        sVar3 = *(short *)(*(int *)(param_1 + 0xa8) + uVar5 + 2);
        uVar5 = uVar4;
      } while ((sVar3 == 0x81) || (sVar3 == -0x5778));
    }
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar4;
    }
  }
  return sVar3;
}
