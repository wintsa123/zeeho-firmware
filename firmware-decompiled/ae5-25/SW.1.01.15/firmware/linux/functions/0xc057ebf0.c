// 功能：功能未能确认；可见对 gckOS_PrintN、gckOS_ReadRegisterEx 的调用。
// 名称：gckHARDWARE_DumpGPUState
// 地址：0xc057ebf0
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_DumpGPUState(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iStack_70;
  uint uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int aiStack_2c [2];

  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar12 = *(undefined4 *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 4);
  uStack_5c = 0;
  uStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  gckOS_PrintN(0xc,"GPU[%d](ChipModel=0x%x ChipRevision=0x%x):\n",uVar3,
               *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  uStack_40 = 0;
  uStack_44 = 0;
  iStack_50 = 0;
  iStack_54 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  iVar13 = *(int *)(param_1 + 0x50);
  iVar1 = gckOS_ReadRegisterEx(uVar12,uVar3,0x660,&uStack_4c);
  if ((-1 < iVar1) && (iVar1 = gckOS_ReadRegisterEx(uVar12,uVar3,0x664,&iStack_54), -1 < iVar1)) {
    iVar1 = 500;
    do {
      iVar2 = gckOS_ReadRegisterEx(uVar12,uVar3,0x660,&uStack_48);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = gckOS_ReadRegisterEx(uVar12,uVar3,0x664,&iStack_50);
      uVar6 = uStack_48;
      if (iVar2 < 0) {
        return iVar2;
      }
    } while (((iStack_54 == iStack_50) && (uStack_4c == uStack_48)) &&
            (iVar1 = iVar1 + -1, iVar1 != 0));
    iVar1 = gckOS_ReadRegisterEx(uVar12,uVar3,4,&uStack_5c);
    if (((-1 < iVar1) && (iVar1 = gckOS_ReadRegisterEx(uVar12,uVar3,0xc,&uStack_58), -1 < iVar1)) &&
       ((iVar1 = gckOS_ReadRegisterEx(uVar12,uVar3,0x668,&uStack_44), -1 < iVar1 &&
        (iVar1 = gckOS_ReadRegisterEx(uVar12,uVar3,0x66c,&uStack_40), -1 < iVar1)))) {
      gckOS_PrintN(0,"**************************\n");
      gckOS_PrintN(0,"***   GPU STATE DUMP   ***\n");
      gckOS_PrintN(0,"**************************\n");
      gckOS_PrintN(4,"  axi      = 0x%08X\n",uStack_58);
      gckOS_PrintN(4,"  idle     = 0x%08X\n",uStack_5c);
      if ((uStack_5c & 1) == 0) {
        gckOS_PrintN(0,"    FE not idle\n");
      }
      if ((uStack_5c & 2) == 0) {
        gckOS_PrintN(0,"    DE not idle\n");
      }
      if ((uStack_5c & 4) == 0) {
        gckOS_PrintN(0,"    PE not idle\n");
      }
      if ((uStack_5c & 8) == 0) {
        gckOS_PrintN(0,"    SH not idle\n");
      }
      if ((uStack_5c & 0x10) == 0) {
        gckOS_PrintN(0,"    PA not idle\n");
      }
      if ((uStack_5c & 0x20) == 0) {
        gckOS_PrintN(0,"    SE not idle\n");
      }
      if ((uStack_5c & 0x40) == 0) {
        gckOS_PrintN(0,"    RA not idle\n");
      }
      if ((uStack_5c & 0x80) == 0) {
        gckOS_PrintN(0,"    TX not idle\n");
      }
      if ((uStack_5c & 0x100) == 0) {
        gckOS_PrintN(0,"    VG not idle\n");
      }
      if ((uStack_5c & 0x200) == 0) {
        gckOS_PrintN(0,"    IM not idle\n");
      }
      if ((uStack_5c & 0x400) == 0) {
        gckOS_PrintN(0,"    FP not idle\n");
      }
      if ((uStack_5c & 0x800) == 0) {
        gckOS_PrintN(0,"    TS not idle\n");
      }
      if ((int)uStack_5c < 0) {
        gckOS_PrintN(0,"    AXI low power mode\n");
      }
      if (iStack_54 == iStack_50) {
        if (uStack_4c == uStack_48) {
          gckOS_PrintN(0,"  DMA appears to be stuck at this address:\n");
          gckOS_PrintN(4,"    0x%08X\n",iStack_54);
        }
        else {
          gckOS_PrintN(0,"  DMA address is constant, but state is changing:\n");
          gckOS_PrintN(4,"    0x%08X\n",uStack_4c);
          gckOS_PrintN(4,"    0x%08X\n",uStack_48);
        }
      }
      else {
        gckOS_PrintN(0,"  DMA is running; known addresses are:\n");
        gckOS_PrintN(4,"    0x%08X\n",iStack_54);
        gckOS_PrintN(4,"    0x%08X\n",iStack_50);
      }
      uVar15 = (uVar6 & 0x3ff) >> 8;
      gckOS_PrintN(4,"  dmaLow   = 0x%08X\n",uStack_44);
      uVar14 = (uVar6 & 0xfff) >> 10;
      gckOS_PrintN(4,"  dmaHigh  = 0x%08X\n",uStack_40);
      uVar4 = (uVar6 & 0x3fff) >> 0xc;
      uVar5 = (uVar6 & 0xffff) >> 0xe;
      gckOS_PrintN(4,"  dmaState = 0x%08X\n",uStack_48);
      uVar9 = (uVar6 & 0x3ffff) >> 0x10;
      gckOS_PrintN(8,"    command state       = %d (%s)\n",uVar6 & 0x1f,
                   (&PTR_s_PAR_IDLE_ST_c06ee430)[uVar6 & 0x1f]);
      gckOS_PrintN(8,"    command DMA state   = %d (%s)\n",uVar15,
                   (&PTR_s_CMD_IDLE_ST_c06ee488)[uVar15]);
      gckOS_PrintN(8,"    command fetch state = %d (%s)\n",uVar14,
                   *(undefined4 *)(&DAT_c06ee498 + uVar14 * 4));
      gckOS_PrintN(8,"    DMA request state   = %d (%s)\n",uVar4,
                   *(undefined4 *)(&DAT_c06ee4a4 + uVar4 * 4));
      gckOS_PrintN(8,"    cal state           = %d (%s)\n",uVar5,
                   *(undefined4 *)(&DAT_c06ee4b0 + uVar5 * 4));
      if (iVar13 == 0) {
        iVar13 = 1;
      }
      gckOS_PrintN(8,"    VE request state    = %d (%s)\n",uVar9,
                   *(undefined4 *)(&DAT_c06ee4bc + uVar9 * 4));
      iStack_70 = 0;
      gckOS_ReadRegisterEx(uVar12,uVar3,0,&uStack_38);
      do {
        gckOS_PrintN(4,"  Debug registers of pipe[%d]:\n",iStack_70);
        iVar1 = gckOS_ReadRegisterEx(uVar12,uVar3,0,&uStack_3c);
        if (iVar1 < 0) {
          return iVar1;
        }
        uStack_3c = uStack_3c & 0xff0fffff | iStack_70 << 0x14;
        iVar1 = gckOS_WriteRegisterEx(uVar12,uVar3,0);
        if (iVar1 < 0) {
          return iVar1;
        }
        puVar10 = &DAT_c0821328;
        do {
          aiStack_2c[0] = 0;
          gckOS_PrintN(4,"    %s debug registers:\n",*puVar10);
          uVar6 = 0;
          if (puVar10[4] != 0) {
            do {
              iVar1 = gckOS_WriteRegisterEx(uVar12,uVar3,puVar10[1],uVar6 << (puVar10[2] & 0xff));
              if (iVar1 < 0) {
                return iVar1;
              }
              iVar1 = gckOS_ReadRegisterEx(uVar12,uVar3,puVar10[3],aiStack_2c);
              uVar4 = uVar6 + 1;
              if (iVar1 < 0) {
                return iVar1;
              }
              gckOS_PrintN(0xc,"      [0x%02X] 0x%08X\n",uVar6,aiStack_2c[0]);
              uVar6 = uVar4;
            } while (uVar4 < (uint)puVar10[4]);
          }
          uVar6 = puVar10[2];
          iVar1 = 0;
          do {
            iVar2 = gckOS_WriteRegisterEx(uVar12,uVar3,puVar10[1],0xf << (uVar6 & 0xff));
            if (iVar2 < 0) {
              return iVar2;
            }
            iVar2 = gckOS_ReadRegisterEx(uVar12,uVar3,puVar10[3],aiStack_2c);
            if (iVar2 < 0) {
              return iVar2;
            }
            if (puVar10[5] == aiStack_2c[0]) {
              gckOS_PrintN(8,"      signature = 0x%08X (%d read attempt(s))\n",puVar10[5],iVar1 + 1)
              ;
              goto LAB_c057f104;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 500);
          gckOS_PrintN(4,"      failed to obtain the signature (read 0x%08X).\n",aiStack_2c[0]);
LAB_c057f104:
          puVar10 = puVar10 + 6;
        } while (puVar10 != (undefined4 *)&DAT_c0821418);
        gckOS_PrintN(0,"    Other Registers:\n");
        puVar10 = &DAT_c06ee4c8;
        do {
          puVar11 = puVar10 + 1;
          uVar7 = *puVar10;
          iVar1 = gckOS_ReadRegisterEx(uVar12,uVar3,uVar7,aiStack_2c);
          if (iVar1 < 0) {
            return iVar1;
          }
          gckOS_PrintN(0xc,"      [0x%04X] 0x%08X\n",uVar7,aiStack_2c[0]);
          puVar10 = puVar11;
        } while (puVar11 != (undefined4 *)&DAT_c06ee4f8);
        if (*(int *)(param_1 + 0xb8) != 0) {
          gckOS_Print("    MMU status from MC[%d]:",iStack_70);
          gckHARDWARE_DumpMMUException(param_1);
        }
        iStack_70 = iStack_70 + 1;
      } while (iVar13 != iStack_70);
      if (*(int *)(*(int *)(iVar8 + 0xc) + 0x18) << 0x1b < 0) {
        aiStack_2c[0] = 0;
        uStack_30 = 0;
        uStack_34 = 0;
        iVar1 = gckOS_ReadRegisterEx(uVar12,uVar3,0x43c,&uStack_34);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = gckOS_ReadRegisterEx(uVar12,uVar3,0x440,&uStack_30);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = gckOS_ReadRegisterEx(uVar12,uVar3,0x444,aiStack_2c);
        if (iVar1 < 0) {
          return iVar1;
        }
        gckOS_PrintN(4,"  read0    = 0x%08X\n",uStack_34);
        gckOS_PrintN(4,"  read1    = 0x%08X\n",uStack_30);
        gckOS_PrintN(4,"  write    = 0x%08X\n",aiStack_2c[0]);
      }
      iVar1 = gckOS_WriteRegisterEx(uVar12,uVar3,0,uStack_38);
      if (-1 < iVar1) {
        gckOS_PrintN(0,"**************************\n");
        gckOS_PrintN(0,"*****   SW COUNTERS  *****\n");
        gckOS_PrintN(0,"**************************\n");
        gckOS_PrintN(4,"    Execute Count = 0x%08X\n",*(undefined4 *)(param_1 + 0x658));
        gckOS_PrintN(4,"    Execute Addr  = 0x%08X\n",*(undefined4 *)(param_1 + 0x65c));
        gckOS_PrintN(4,"    End     Addr  = 0x%08X\n",*(undefined4 *)(param_1 + 0x9c));
        gckOS_DumpCallStack(uVar12);
      }
    }
  }
  return iVar1;
}
