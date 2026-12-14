// 功能：实现 uDNS_ReceiveNATPMPPacket：查询、读取或获取所需数据；调用 d、__aeabi_idiv、debugf_、LogMsgWithLevel、RecreateNATMappings，使用字符串 "NAT Traversal message too short (%d bytes)"，并访问全局量 LAB_000e41f8，根据条件分支处理。
// 名称：uDNS_ReceiveNATPMPPacket
// 地址：0x14dfdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void uDNS_ReceiveNATPMPPacket(int param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  bool bVar7;

  if (*(short *)(param_3 + 2) == 0 && param_4 < 8) {
    pcVar1 = "NAT Traversal message too short (%d bytes)";
    uVar6 = param_4;
  }
  else {
    uVar2 = (uint)*param_3;
    if (uVar2 != 0) {
      pcVar1 = "Received NAT Traversal response with version %d (expected %d)";
      uVar6 = 0;
      goto LAB_000e41f8;
    }
    uVar6 = *(uint *)(param_3 + 4);
    uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    *(uint *)(param_3 + 4) = uVar6;
    *(ushort *)(param_3 + 2) = CONCAT11(param_3[2],param_3[3]);
    iVar3 = *(int *)(param_1 + 0x27d0);
    uVar2 = __aeabi_idiv(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0x27d4),mDNSPlatformOneSecond
                        );
    iVar3 = uVar6 - iVar3;
    debugf_("uDNS_ReceiveNATPMPPacket %X upseconds %u nat_elapsed %d our_elapsed %d",param_3[1],
            uVar6,iVar3,uVar2);
    uVar6 = *(uint *)(param_3 + 4);
    if ((uVar6 < *(uint *)(param_1 + 0x27d0)) || (iVar3 + 2U < uVar2 - (uVar2 >> 3))) {
      LogMsgWithLevel(0,"NAT gateway %#a rebooted",param_1 + 0x1ff4);
      RecreateNATMappings(param_1);
      uVar6 = *(uint *)(param_3 + 4);
    }
    *(uint *)(param_1 + 0x27d0) = uVar6;
    *(undefined4 *)(param_1 + 0x27d4) = *(undefined4 *)(param_1 + 0xdc);
    uVar2 = (uint)param_3[1];
    if (uVar2 == 0x80) {
      bVar7 = param_4 == 0xb;
      if (param_4 < 0xc) {
        bVar7 = *(short *)(param_3 + 2) == 0;
      }
      if (!bVar7) {
        natTraversalHandleAddressReply(param_1,*(short *)(param_3 + 2),*(undefined4 *)(param_3 + 8))
        ;
        goto LAB_0014e138;
      }
      pcVar1 = "NAT Traversal AddrResponse message too short (%d bytes)";
    }
    else {
      uVar6 = uVar2 + 0x7f & 0xff;
      if (uVar6 < 2) {
        if (*(short *)(param_3 + 2) == 0) {
          if (param_4 < 0x10) {
            pcVar1 = "NAT Traversal PortMapReply message too short (%d bytes)";
            uVar6 = 0;
            goto LAB_0014e11a;
          }
          uVar6 = *(uint *)(param_3 + 0xc);
          *(uint *)(param_3 + 0xc) =
               uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18;
        }
        piVar4 = *(int **)(param_1 + 0x27b8);
        *(short *)(param_1 + 0x27d8) = *(short *)(param_3 + 2);
        if (piVar4 != (int *)0x0) {
          if (uVar2 == 0x81) {
            cVar5 = '\x01';
          }
          else {
            cVar5 = '\x02';
          }
          do {
            if (((char)piVar4[10] == cVar5) &&
               (*(short *)((int)piVar4 + 0x2a) == *(short *)(param_3 + 8))) {
              natTraversalHandlePortMapReply
                        (param_1,piVar4,param_2,*(undefined2 *)(param_3 + 2),
                         *(undefined2 *)(param_3 + 10),*(undefined4 *)(param_3 + 0xc));
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
LAB_0014e138:
        if (*(int *)(param_1 + 0x286c) != 0) {
          debugf_("uDNS_ReceiveNATPMPPacket destroying SSDPSocket %p",param_1 + 0x286c);
          mDNSPlatformUDPClose(*(undefined4 *)(param_1 + 0x286c));
          *(undefined4 *)(param_1 + 0x286c) = 0;
        }
        return;
      }
      pcVar1 = "Received NAT Traversal response with version unknown opcode 0x%X";
      param_4 = uVar2;
    }
  }
LAB_0014e11a:
  uVar2 = param_4;
LAB_000e41f8:
  LogMsgWithLevel(0,pcVar1,uVar2,uVar6);
  return;
}
