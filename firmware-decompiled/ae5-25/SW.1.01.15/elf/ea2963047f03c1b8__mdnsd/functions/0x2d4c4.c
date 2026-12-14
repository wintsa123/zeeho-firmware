// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_00029abc、FUN_0003ded8、FUN_0002a628、FUN_0002a6a4，使用字符串 "uDNS_ReceiveNATPacket: zero length packet"，并访问全局量 LAB_0002d6f2，根据条件分支处理。
// 名称：FUN_0002d4c4
// 地址：0x2d4c4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002d4c4(int param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  short sVar14;
  int *piVar15;
  undefined2 local_4c;
  int local_2c [2];

  if (param_4 == 0) {
    FUN_0003cd9c(0,"uDNS_ReceiveNATPacket: zero length packet");
    return;
  }
  uVar2 = (uint)*param_3;
  uVar11 = param_4;
  if (uVar2 != 2) {
    if (uVar2 == 0) {
      if (param_4 < 4) {
        pcVar4 = "NAT-PMP message too short (%d bytes)";
        goto LAB_0002d6f2;
      }
      sVar14 = CONCAT11(param_3[2],param_3[3]);
      *(short *)(param_3 + 2) = sVar14;
      if (sVar14 == 1) {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"NAT-PMP version unsupported message received");
        }
        for (piVar15 = *(int **)(param_1 + 0x29ec); piVar15 != (int *)0x0; piVar15 = (int *)*piVar15
            ) {
          FUN_00029abc(param_1,piVar15,0);
        }
        *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x234);
        return;
      }
      if (7 < param_4) {
        uVar11 = *(uint *)(param_3 + 4);
        uVar2 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                uVar11 >> 0x18;
        *(uint *)(param_3 + 4) = uVar2;
        uVar11 = *(uint *)(param_1 + 0x2a10);
        if ((uVar2 < uVar11) ||
           (uVar9 = FUN_0003ded8(*(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x2a14),DAT_0006414c
                                ), (2 - uVar11) + uVar2 < uVar9 - (uVar9 >> 3))) {
          FUN_0003cd9c(0,"NAT-PMP epoch time check failed: assuming NAT gateway %#a rebooted",
                       param_1 + 0x219c);
          FUN_0002a628(param_1,0);
        }
        *(undefined4 *)(param_1 + 0x2a10) = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(param_1 + 0x2a14) = *(undefined4 *)(param_1 + 0x234);
        uVar11 = (uint)param_3[1];
        if (uVar11 == 0x80) {
          if ((*(short *)(param_3 + 2) != 0) || (0xb < param_4)) {
            FUN_0002a6a4(param_1,*(short *)(param_3 + 2),*(undefined4 *)(param_3 + 8));
            goto LAB_0002d804;
          }
          pcVar4 = "NAT-PMP AddrResponse message too short (%d bytes)";
          uVar11 = param_4;
        }
        else {
          if ((uVar11 + 0x7f & 0xff) < 2) {
            if (uVar11 == 0x81) {
              cVar12 = '\x01';
            }
            else {
              cVar12 = '\x02';
            }
            if (*(short *)(param_3 + 2) == 0) {
              if (param_4 < 0x10) {
                pcVar4 = "NAT-PMP PortMapReply message too short (%d bytes)";
                uVar11 = param_4;
                goto LAB_0002d6f2;
              }
              uVar11 = *(uint *)(param_3 + 0xc);
              *(uint *)(param_3 + 0xc) =
                   uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18;
            }
            *(short *)(param_1 + 0x2a18) = *(short *)(param_3 + 2);
            for (piVar15 = *(int **)(param_1 + 0x29ec); piVar15 != (int *)0x0;
                piVar15 = (int *)*piVar15) {
              if ((*(char *)(piVar15 + 0xd) == cVar12) &&
                 (*(short *)((int)piVar15 + 0x36) == *(short *)(param_3 + 8))) {
                FUN_0002a7b4(param_1,piVar15,param_2,*(undefined2 *)(param_3 + 2),
                             *(undefined2 *)(param_3 + 10),*(undefined4 *)(param_3 + 0xc),1);
              }
            }
LAB_0002d804:
            if (*(int *)(param_1 + 0x2aac) == 0) {
              return;
            }
            FUN_00011c1a();
            *(undefined4 *)(param_1 + 0x2aac) = 0;
            return;
          }
          pcVar4 = "Received NAT-PMP response with unknown opcode 0x%X";
        }
        goto LAB_0002d6f2;
      }
      bVar7 = param_3[1];
      pcVar4 = "NAT-PMP message too short (%d bytes) 0x%X 0x%X";
      uVar2 = param_4;
    }
    else {
      pcVar4 = "uDNS_ReceiveNATPacket: packet with version %u (expected %u or %u)";
      bVar7 = 2;
      sVar14 = 0;
    }
    FUN_0003cd9c(0,pcVar4,uVar2,bVar7,sVar14);
    return;
  }
  iVar8 = *(int *)(param_1 + 0x2a10);
  local_2c[0] = 0;
  sVar14 = 0;
  local_4c = 0;
  if (param_4 < 0x18) {
    pcVar4 = "uDNS_ReceivePCPPacket: message too short (%d bytes)";
  }
  else {
    bVar7 = param_3[1];
    if (((char)param_3[1] < '\0') && (uVar2 = bVar7 & 0x7e, (bVar7 & 0x7e) == 0)) {
      uVar9 = *(uint *)(param_3 + 4);
      uVar13 = *(uint *)(param_3 + 8);
      *(uint *)(param_3 + 4) =
           uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
      ;
      uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
      *(uint *)(param_3 + 8) = uVar13;
      iVar1 = DAT_0006414c;
      iVar5 = *(int *)(param_1 + 0x2a14);
      iVar10 = *(int *)(param_1 + 0x234);
      uVar9 = uVar13;
      if (uVar13 == 0) {
        uVar9 = 1;
      }
      iVar6 = *(int *)(param_1 + 0x2a10);
      *(uint *)(param_1 + 0x2a10) = uVar9;
      *(int *)(param_1 + 0x2a14) = iVar10;
      if (*(int *)(param_1 + 0x2aac) != 0) {
        FUN_00011c1a();
        *(uint *)(param_1 + 0x2aac) = uVar2;
      }
      if (iVar8 != 0) {
        uVar9 = FUN_0003ded8(iVar10 - iVar5,iVar1);
        uVar13 = uVar13 - iVar6;
        if ((uVar9 + 2 < uVar13 - (uVar13 >> 4)) || (uVar13 + 2 < uVar9 - (uVar9 >> 4))) {
          if ((bVar7 & 0x7f) == 0) {
            uVar3 = FUN_00030ea2(DAT_0006414c * 5);
          }
          else {
            uVar3 = 0;
          }
          FUN_0003cd9c(0,
                       "uDNS_ReceivePCPPacket: Epoch invalid, %#a likely rebooted, waiting %u ticks"
                       ,param_1 + 0x219c,uVar3);
          FUN_0002a628(param_1,uVar3);
          return;
        }
      }
      if ((bVar7 & 0x7f) == 0) {
        return;
      }
      *(ushort *)(param_1 + 0x2a18) = (ushort)param_3[3];
      if (param_3[3] == 0) {
        if (param_4 < 0x3c) {
          pcVar4 = "uDNS_ReceivePCPPacket: mapping response too short (%d bytes)";
          goto LAB_0002d6f2;
        }
        if (((*(int *)(param_3 + 0x18) != *(int *)(param_1 + 0x2a00)) ||
            (*(int *)(param_3 + 0x1c) != *(int *)(param_1 + 0x2a04))) ||
           (*(int *)(param_1 + 0x2a08) != *(int *)(param_3 + 0x20))) {
          FUN_0003cd9c(0,
                       "uDNS_ReceivePCPPacket: invalid nonce, ignoring. received { %x %x %x } expected { %x %x %x }"
                       ,*(int *)(param_3 + 0x18),*(int *)(param_3 + 0x1c),*(int *)(param_3 + 0x20),
                       *(int *)(param_1 + 0x2a00),*(int *)(param_1 + 0x2a04),
                       *(int *)(param_1 + 0x2a08));
          return;
        }
        local_4c = *(undefined2 *)(param_3 + 0x2a);
        uVar2 = (uint)param_3[0x24];
        sVar14 = *(short *)(param_3 + 0x28);
        iVar8 = FUN_00030de8(param_3 + 0x2c,local_2c);
        if (iVar8 == 0) {
          FUN_0003cd9c(0,"uDNS_ReceivePCPPacket: unexpected external address: %.16a",param_3 + 0x2c)
          ;
        }
        else if (local_2c[0] != 0) goto LAB_0002d658;
        param_3[3] = 3;
      }
      else {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,
                       "uDNS_ReceivePCPPacket: error received from server. opcode %X result %X lifetime %X epoch %X"
                       ,param_3[1],param_3[3],*(undefined4 *)(param_3 + 4),
                       *(undefined4 *)(param_3 + 8));
        }
        if (0x3b < param_4) {
          uVar2 = (uint)param_3[0x24];
          sVar14 = *(short *)(param_3 + 0x28);
        }
      }
LAB_0002d658:
      piVar15 = *(int **)(param_1 + 0x29ec);
      do {
        if (piVar15 == (int *)0x0) {
          return;
        }
        if ((int)((uint)*(byte *)(piVar15 + 0xd) << 0x1e) < 0) {
          if (uVar2 == 6) goto LAB_0002d67c;
        }
        else {
          if (uVar2 == 0x11) {
LAB_0002d67c:
            if (*(short *)((int)piVar15 + 0x36) != sVar14) goto LAB_0002d684;
          }
          else {
LAB_0002d684:
            if (((*(byte *)(piVar15 + 0xd) != 0) || (uVar2 != 6)) || (sVar14 != 0x900))
            goto LAB_0002d6b8;
          }
          if (param_3[3] == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = 3;
          }
          FUN_0002987c(param_1,piVar15,param_2,uVar3,local_2c[0],local_4c,
                       *(undefined4 *)(param_3 + 4),3);
        }
LAB_0002d6b8:
        piVar15 = (int *)*piVar15;
      } while( true );
    }
    pcVar4 = "uDNS_ReceivePCPPacket: unhandled opCode %u";
    uVar11 = (uint)bVar7;
  }
LAB_0002d6f2:
  FUN_0003cd9c(0,pcVar4,uVar11);
  return;
}
