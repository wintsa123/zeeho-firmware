// 功能：解析IPv6数据报sendmsg控制消息：处理源地址/接口、TCLASS、HOPLIMIT、扩展头、时间戳等cmsg，校验权限与地址合法性并更新fl6和套接字选项。
// 名称：ip6_datagram_send_ctl
// 地址：0xc06b842c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6_datagram_send_ctl
              (int param_1,int param_2,int param_3,uint *param_4,undefined2 *param_5,
              undefined4 param_6)

{
  short sVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iStack_30;

  uVar5 = *(uint *)(param_3 + 0x24);
  if (0xb < uVar5) {
    puVar2 = *(uint **)(param_3 + 0x20);
    iVar9 = *(int *)(param_5 + 4);
    puVar8 = puVar2;
    do {
      if (puVar8 == (uint *)0x0) {
        return 0;
      }
      uVar6 = *puVar8;
      if (uVar6 < 0xc) {
        return -0x16;
      }
      if (uVar5 - ((int)puVar8 - (int)puVar2) < uVar6) {
        return -0x16;
      }
      if (puVar8[1] == 1) {
        iVar3 = __sock_cmsg_send(param_2,param_3,puVar8,param_6);
        if (iVar3 != 0) {
          return iVar3;
        }
LAB_c06b8596:
        puVar2 = *(uint **)(param_3 + 0x20);
        uVar5 = *(uint *)(param_3 + 0x24);
        uVar6 = *puVar8;
      }
      else if (puVar8[1] == 0x29) {
        switch(puVar8[2]) {
        case 2:
        case 0x32:
          if (uVar6 < 0x20) {
            return -0x16;
          }
          uVar5 = puVar8[7];
          if (uVar5 != 0) {
            if (uVar5 != *param_4 && *param_4 != 0) {
              return -0x16;
            }
            *param_4 = uVar5;
          }
          puVar2 = puVar8 + 3;
          uVar5 = __ipv6_addr_type(puVar2);
          if (*param_4 == 0) {
            if ((uVar5 & 0x20) != 0) {
              return -0x16;
            }
            iStack_30 = 0;
          }
          else {
            iStack_30 = dev_get_by_index_rcu(param_1);
            if (iStack_30 == 0) {
              return -0x13;
            }
          }
          if (uVar5 != 0) {
            if ((*(byte *)(param_2 + 0x1e4) & 0x24) == 0) {
              iVar3 = iStack_30;
              if (0x2ffff < (int)uVar5) {
                iVar3 = 0;
              }
              iVar3 = ipv6_chk_addr(param_1,puVar2,iVar3);
              if ((iVar3 == 0) &&
                 (iVar3 = ipv6_chk_acast_addr_src(param_1,iStack_30,puVar2), iVar3 == 0)) {
                return -0x16;
              }
            }
            uVar5 = puVar8[4];
            uVar6 = puVar8[5];
            uVar7 = puVar8[6];
            param_4[0xc] = *puVar2;
            param_4[0xd] = uVar5;
            param_4[0xe] = uVar6;
            param_4[0xf] = uVar7;
          }
          puVar2 = *(uint **)(param_3 + 0x20);
          uVar5 = *(uint *)(param_3 + 0x24);
          uVar6 = *puVar8;
          break;
        case 3:
        case 0x36:
          if (*(int *)(iVar9 + 0xc) != 0 || uVar6 < 0xe) {
            return -0x16;
          }
          iVar3 = (*(byte *)((int)puVar8 + 0xd) + 1) * 8;
          if (uVar6 < iVar3 + 0xcU) {
            return -0x16;
          }
          iVar4 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xd);
          if (iVar4 == 0) {
            return -1;
          }
          *(uint **)(iVar9 + 0xc) = puVar8 + 3;
          *(short *)(iVar9 + 10) = (short)iVar3 + *(short *)(iVar9 + 10);
          puVar2 = *(uint **)(param_3 + 0x20);
          uVar5 = *(uint *)(param_3 + 0x24);
          uVar6 = *puVar8;
          break;
        case 4:
          if (uVar6 < 0xe) {
            return -0x16;
          }
          iVar3 = (*(byte *)((int)puVar8 + 0xd) + 1) * 8;
          if (uVar6 < iVar3 + 0xcU) {
            return -0x16;
          }
          iVar4 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xd);
          if (iVar4 == 0) {
            return -1;
          }
          if (*(int *)(iVar9 + 0x18) != 0) {
            return -0x16;
          }
          *(uint **)(iVar9 + 0x18) = puVar8 + 3;
          *(short *)(iVar9 + 8) = (short)iVar3 + *(short *)(iVar9 + 8);
          puVar2 = *(uint **)(param_3 + 0x20);
          uVar5 = *(uint *)(param_3 + 0x24);
          uVar6 = *puVar8;
          break;
        default:
          return -0x16;
        case 8:
        case 0x34:
          if (uVar6 != 0x10) {
            return -0x16;
          }
          uVar5 = puVar8[3];
          *param_5 = (short)uVar5;
          if (0x100 < (uVar5 + 1 & 0xffff)) {
            return -0x16;
          }
          goto LAB_c06b8596;
        case 0xb:
          if (uVar6 < 0x10) {
            return -0x16;
          }
          if (((param_4[0x10] & 0xffffff0f) != 0) && (((param_4[0x10] ^ puVar8[3]) & 0xf0) != 0)) {
            return -0x16;
          }
          param_4[0x10] = puVar8[3] & 0xffffff0f;
          puVar2 = *(uint **)(param_3 + 0x20);
          uVar5 = *(uint *)(param_3 + 0x24);
          uVar6 = *puVar8;
          break;
        case 0x37:
        case 0x3b:
          if (uVar6 < 0xe) {
            return -0x16;
          }
          iVar3 = (*(byte *)((int)puVar8 + 0xd) + 1) * 8;
          if (uVar6 < iVar3 + 0xcU) {
            return -0x16;
          }
          iVar4 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xd);
          if (iVar4 == 0) {
            return -1;
          }
          sVar1 = (short)iVar3;
          if (puVar8[2] == 0x3b) {
            *(uint **)(iVar9 + 0x18) = puVar8 + 3;
            *(short *)(iVar9 + 8) = sVar1 + *(short *)(iVar9 + 8);
            puVar2 = *(uint **)(param_3 + 0x20);
            uVar5 = *(uint *)(param_3 + 0x24);
            uVar6 = *puVar8;
          }
          else {
            *(uint **)(iVar9 + 0x10) = puVar8 + 3;
            *(short *)(iVar9 + 10) = *(short *)(iVar9 + 10) + sVar1;
            puVar2 = *(uint **)(param_3 + 0x20);
            uVar5 = *(uint *)(param_3 + 0x24);
            uVar6 = *puVar8;
          }
          break;
        case 0x3e:
          if (uVar6 != 0x10) {
            return -0x16;
          }
          if (1 < puVar8[3]) {
            return -0x16;
          }
          *(char *)(param_5 + 2) = (char)puVar8[3];
          puVar2 = *(uint **)(param_3 + 0x20);
          uVar5 = *(uint *)(param_3 + 0x24);
          uVar6 = *puVar8;
          break;
        case 0x43:
          if (uVar6 != 0x10) {
            return -0x16;
          }
          if (0x100 < puVar8[3] + 1) {
            return -0x16;
          }
          param_5[1] = (short)puVar8[3];
          puVar2 = *(uint **)(param_3 + 0x20);
          uVar5 = *(uint *)(param_3 + 0x24);
          uVar6 = *puVar8;
        }
      }
      puVar8 = (uint *)((int)puVar8 + (uVar6 + 3 & 0xfffffffc));
    } while ((uint)((int)puVar8 + (0xc - (int)puVar2)) <= uVar5);
  }
  return 0;
}
