// 功能：比较两个IPv6接收源地址是否等价：处理通配地址、绑定设备与IPv4映射地址等情况。
// 名称：ipv6_rcv_saddr_equal
// 地址：0xc06bf8d4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipv6_rcv_saddr_equal(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  uint uVar8;

  bVar1 = *(byte *)(param_2 + 0x13);
  if (*(short *)(param_2 + 0x10) == 10) {
    sVar6 = __ipv6_addr_type(param_1 + 0x34);
    uVar8 = (bVar1 & 0x3f) >> 5;
    if (param_2 + 0x34 != 0) {
      sVar7 = __ipv6_addr_type(param_2 + 0x34);
      if (sVar6 != 0x1000 || sVar7 != 0x1000) {
        if (sVar7 == 0 && sVar6 == 0) {
          return 1;
        }
        if ((sVar7 == 0) && (param_3 != 0)) {
          uVar8 = uVar8 ^ 1;
          if (sVar6 != 0x1000) {
            uVar8 = 1;
          }
          if (uVar8 != 0) {
            return 1;
          }
        }
        else if ((sVar6 == 0) && (param_3 != 0)) {
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x13) << 0x1a)) {
            return 1;
          }
          if (sVar7 != 0x1000) {
            return 1;
          }
        }
        uVar8 = *(uint *)(param_2 + 0x40);
        bVar4 = *(int *)(param_1 + 0x34) == *(int *)(param_2 + 0x34);
        bVar5 = *(int *)(param_2 + 0x38) == *(int *)(param_1 + 0x38);
        bVar3 = *(int *)(param_1 + 0x3c) == *(int *)(param_2 + 0x3c);
        bVar2 = *(uint *)(param_1 + 0x40) == uVar8;
        if (((bVar4 && bVar5) && bVar3) && bVar2) {
          uVar8 = 1;
        }
        if (((!bVar4 || !bVar5) || !bVar3) || !bVar2) {
          uVar8 = 0;
        }
        return uVar8;
      }
      goto LAB_c06bf8fa;
    }
  }
  else {
    sVar6 = __ipv6_addr_type(param_1 + 0x34);
    uVar8 = (bVar1 & 0x3f) >> 5;
  }
  if (sVar6 != 0x1000) {
    if (sVar6 == 0) {
      param_3 = param_3 & 1;
    }
    else {
      param_3 = 0;
    }
    if (param_3 == 0) {
      return 0;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1a) < 0) {
      return 0;
    }
    return 1;
  }
LAB_c06bf8fa:
  if (uVar8 == 0) {
    if (*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) {
      return 1;
    }
    if (*(int *)(param_1 + 4) == 0 || *(int *)(param_2 + 4) == 0) {
      return param_3;
    }
  }
  return 0;
}
