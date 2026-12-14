// 功能：实现 phydm_bb_hw_dbg_info_jgr3：处理相关业务逻辑；调用 snprintf、odm_get_bb_reg、LSIG、phydm_get_l_sig_rate，使用字符串 "\r %-35s "，并访问全局量 LAB_000c73bc，根据条件分支处理。
// 名称：phydm_bb_hw_dbg_info_jgr3
// 地址：0xc736a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_bb_hw_dbg_info_jgr3(int param_1,uint *param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int param5;
  int iVar5;
  char *param4;
  uint uVar6;
  uint uVar7;

  uVar6 = *param_2;
  uVar7 = *param_4;
  if (uVar6 < uVar7) {
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s\n","BB Report Info");
    uVar6 = uVar6 + iVar5;
  }
  uVar3 = odm_get_bb_reg(param_1,0x2c20,0xffffffff);
  uVar3 = (uVar3 & 0xfffff) >> 0x12;
  if (uVar3 == 2) {
    param4 = "VHT";
  }
  else {
    param4 = "HT";
    if (uVar3 != 1) {
      param4 = "Legacy";
    }
  }
  if (uVar6 < uVar7) {
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s %s","mode",param4);
    uVar6 = uVar6 + iVar5;
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) goto LAB_000c73bc;
    if (uVar7 <= uVar6) goto LAB_000c73c2;
    iVar5 = odm_get_bb_reg(param_1,0x2aa0,0xffff);
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s = %d","CCK CCA cnt",iVar5);
    uVar6 = uVar6 + iVar5;
LAB_000c74a8:
    if (uVar7 <= uVar6) goto LAB_000c73c2;
    iVar5 = odm_get_bb_reg(param_1,0x2c08,0xffff0000);
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s = %d","OFDM CCA cnt",iVar5)
    ;
    uVar6 = uVar6 + iVar5;
    if (uVar7 <= uVar6) goto LAB_000c73c2;
    iVar5 = odm_get_bb_reg(param_1,0x2d20,0xffff0000);
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s = %d","OFDM SBD Fail cnt",
                     iVar5);
    uVar6 = uVar6 + iVar5;
    if (uVar7 <= uVar6) goto LAB_000c73c2;
    iVar5 = odm_get_bb_reg(param_1,0x2d04,0xffff0000);
    param5 = odm_get_bb_reg(param_1,0x2d08,0xffff);
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s = %d / %d",
                     "LSIG (parity Fail/rate Illegal) cnt",iVar5,param5);
    uVar6 = uVar6 + iVar5;
    uVar4 = odm_get_bb_reg(param_1,0x2d10,0xffffffff);
    if (uVar7 <= uVar6) goto LAB_000c73d0;
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s = %d / %d",
                     "HT/VHT MCS NOT SUPPORT cnt",uVar4 & 0xffff,uVar4 >> 0x10);
    uVar6 = uVar6 + iVar5;
    uVar4 = odm_get_bb_reg(param_1,0x2d0c,0xffffffff);
    if (uVar7 <= uVar6) goto LAB_000c73de;
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s = %d / %d",
                     "VHT SIGA/SIGB CRC8 Fail cnt",uVar4 & 0xffff,uVar4 >> 0x10);
    uVar6 = uVar6 + iVar5;
    uVar4 = odm_get_bb_reg(param_1,0x2c20,0xffffffff);
    DAT_001cb956 = (byte)((uVar4 & 0x3ffff) >> 0x11);
    DAT_001cb958 = (ushort)((uVar4 & 0x1ffff) >> 5);
    DAT_001cb95a = (byte)((uVar4 & 0x1f) >> 4);
    if (uVar7 <= uVar6) goto LAB_000c740a;
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s","L-SIG");
    uVar6 = uVar6 + iVar5;
    if (uVar7 <= uVar6) goto LAB_000c740a;
    iVar5 = phydm_get_l_sig_rate(param_1,uVar4 & 0xf);
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s = %d M","rate",iVar5);
    uVar6 = uVar6 + iVar5;
    if (uVar6 < uVar7) {
      iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s = %x / %d / %d",
                       "Rsv/length/parity",(uint)DAT_001cb95a,(uint)DAT_001cb958,(uint)DAT_001cb956)
      ;
      uVar6 = uVar6 + iVar5;
      goto LAB_000c740a;
    }
    if (uVar3 == 1) {
      uVar3 = odm_get_bb_reg(param_1,0x2c2c,0xffffffff);
      DAT_001cb95b = (byte)uVar3 & 0x7f;
      DAT_001cb95c = (byte)((uVar3 & 0xff) >> 7);
      DAT_001cb95e = (ushort)(uVar3 >> 8) & 0xfff;
      goto LAB_000c76f6;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
LAB_000c73bc:
      if (uVar6 < uVar7) {
        iVar5 = odm_get_bb_reg(param_1,0x2c08,0xffff);
        iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s = %d","CCK CCA cnt",
                         iVar5);
        uVar6 = uVar6 + iVar5;
        goto LAB_000c74a8;
      }
    }
LAB_000c73c2:
    odm_get_bb_reg(param_1,0x2d10,0xffffffff);
LAB_000c73d0:
    odm_get_bb_reg(param_1,0x2d0c,0xffffffff);
LAB_000c73de:
    uVar4 = odm_get_bb_reg(param_1,0x2c20,0xffffffff);
    DAT_001cb956 = (byte)((uVar4 & 0x3ffff) >> 0x11);
    DAT_001cb958 = (ushort)((uVar4 & 0x1ffff) >> 5);
    DAT_001cb95a = (byte)((uVar4 & 0x1f) >> 4);
LAB_000c740a:
    if (uVar3 == 1) {
      uVar3 = odm_get_bb_reg(param_1,0x2c2c,0xffffffff);
      DAT_001cb95b = (byte)uVar3 & 0x7f;
      DAT_001cb95c = (byte)((uVar3 & 0xff) >> 7);
      DAT_001cb95e = (ushort)(uVar3 >> 8) & 0xfff;
      if (uVar6 < uVar7) {
        iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s","HT-SIG1");
        uVar6 = uVar6 + iVar5;
        if (uVar6 < uVar7) {
          iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s = %d / %d / %d",
                           "MCS/BW/length",(uint)DAT_001cb95b,(uint)DAT_001cb95c,(uint)DAT_001cb95e)
          ;
          uVar6 = uVar6 + iVar5;
        }
      }
LAB_000c76f6:
      uVar3 = odm_get_bb_reg(param_1,0x2c30,0xffffffff);
      DAT_001cb960 = (byte)uVar3 & 1;
      DAT_001cb961 = (byte)((uVar3 & 3) >> 1);
      DAT_001cb95a = (byte)((uVar3 & 7) >> 2);
      DAT_001cb962 = (byte)((uVar3 & 0xf) >> 3);
      DAT_001cb963 = (byte)((uVar3 & 0x3f) >> 4);
      DAT_001cb964 = (byte)((uVar3 & 0x7f) >> 6);
      DAT_001cb965 = (byte)((uVar3 & 0xff) >> 7);
      DAT_001cb966 = (byte)(uVar3 >> 8) & 3;
      DAT_001cb968 = (ushort)((uVar3 & 0x3ffff) >> 10);
      DAT_001cb96a = (byte)((uVar3 & 0xffffff) >> 0x12);
      if (uVar6 < uVar7) {
        iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s","HT-SIG2");
        uVar6 = uVar6 + iVar5;
        if (uVar6 < uVar7) {
          iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,
                           "\r\n %-35s = %x / %x / %x / %x / %x / %x",
                           "Smooth/NoSound/Rsv/Aggregate/STBC/LDPC",(uint)DAT_001cb960,
                           (uint)DAT_001cb961,(uint)DAT_001cb95a,(uint)DAT_001cb962,
                           (uint)DAT_001cb963,(uint)DAT_001cb964);
          uVar6 = uVar6 + iVar5;
          if (uVar6 < uVar7) {
            iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,
                             "\r\n %-35s = %x / %x / %x / %x","SGI/E-HT-LTFs/CRC/tail",
                             (uint)DAT_001cb965,(uint)DAT_001cb966,(uint)DAT_001cb968,
                             (uint)DAT_001cb96a);
            uVar6 = uVar6 + iVar5;
          }
        }
      }
      goto LAB_000c741a;
    }
  }
  if (uVar3 != 2) goto LAB_000c741a;
  uVar3 = odm_get_bb_reg(param_1,0x2c2c,0xffffffff);
  DAT_001cb96b = (byte)uVar3 & 3;
  DAT_001cb96c = (byte)((uVar3 & 7) >> 2);
  DAT_001cb96d = (byte)((uVar3 & 0xf) >> 3);
  DAT_001cb96e = (byte)((uVar3 & 0x3ff) >> 4);
  DAT_001cb96f = (char)((uVar3 & 0x1fff) >> 10) + 1;
  DAT_001cb970 = (ushort)((uVar3 & 0x3fffff) >> 0xd);
  DAT_001cb972 = (byte)((uVar3 & 0x7fffff) >> 0x16);
  DAT_001cb973 = (byte)((uVar3 & 0xffffff) >> 0x17);
  if (uVar6 < uVar7) {
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s","VHT-SIG-A1");
    uVar6 = uVar6 + iVar5;
    if (uVar6 < uVar7) {
      iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,
                       "\r\n %-35s = %x / %x / %x / %x / %x / %x / %x / %x",
                       "BW/Rsv1/STBC/GID/Nsts/PAID/TXOPPS/Rsv2",(uint)DAT_001cb96b,
                       (uint)DAT_001cb96c,(uint)DAT_001cb96d,(uint)DAT_001cb96e,(uint)DAT_001cb96f,
                       (uint)DAT_001cb970,(uint)DAT_001cb972,(uint)DAT_001cb973);
      uVar6 = uVar6 + iVar5;
    }
  }
  uVar3 = odm_get_bb_reg(param_1,0x2c30,0xffffffff);
  DAT_001cb974 = (byte)uVar3 & 3;
  DAT_001cb975 = (byte)((uVar3 & 0xf) >> 2);
  DAT_001cb976 = (ushort)((uVar3 & 0xff) >> 4);
  DAT_001cb978 = (byte)(uVar3 >> 8) & 1;
  DAT_001cb96c = (byte)((uVar3 & 0x3ff) >> 9);
  DAT_001cb97a = (ushort)((uVar3 & 0x3ffff) >> 10);
  DAT_001cb97c = ((ushort)(uVar3 >> 0x10) & 0xff) >> 2;
  if (uVar6 < uVar7) {
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s","VHT-SIG-A2");
    uVar6 = uVar6 + iVar5;
    if (uVar7 <= uVar6) goto LAB_000c7908;
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,
                     "\r\n %-35s = %x / %x / %x / %x / %x / %x / %x","SGI/FEC/MCS/BF/Rsv/CRC/tail",
                     (uint)DAT_001cb974,(uint)DAT_001cb975,(uint)DAT_001cb976,(uint)DAT_001cb978,
                     (uint)DAT_001cb96c,(uint)DAT_001cb97a,(uint)DAT_001cb97c);
    uVar6 = uVar6 + iVar5;
    uVar3 = odm_get_bb_reg(param_1,0x2c34,0xffffffff);
    if (uVar6 < uVar7) {
      iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s","VHT-SIG-B");
      uVar6 = uVar6 + iVar5;
      if (uVar6 < uVar7) {
        iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s = %x","Codeword",uVar3)
        ;
        uVar6 = uVar6 + iVar5;
      }
    }
  }
  else {
LAB_000c7908:
    uVar3 = odm_get_bb_reg(param_1,0x2c34,0xffffffff);
  }
  uVar1 = (ushort)uVar3;
  uVar2 = (ushort)(uVar3 >> 0x10);
  if (DAT_001cb96b == 0) {
    DAT_001cb980 = (byte)((uVar3 & 0xfffff) >> 0x11);
    DAT_001cb982 = (uVar2 & 0x3ff) >> 4;
    DAT_001cb97e = uVar1;
  }
  else if (DAT_001cb96b == 1) {
    DAT_001cb980 = (byte)((uVar3 & 0x1fffff) >> 0x13);
    DAT_001cb982 = (uVar2 & 0x7ff) >> 5;
    DAT_001cb97e = uVar1;
  }
  else if (DAT_001cb96b == 2) {
    DAT_001cb980 = (byte)((uVar3 & 0x7fffff) >> 0x15);
    DAT_001cb982 = (uVar2 & 0x1fff) >> 7;
    DAT_001cb97e = uVar1;
  }
  if (uVar6 < uVar7) {
    iVar5 = snprintf((char *)(param_3 + uVar6),uVar7 - uVar6,"\r\n %-35s = %x / %x / %x / %x",
                     "length/Rsv/tail/CRC",(uint)DAT_001cb97e,(uint)DAT_001cb980,(uint)DAT_001cb982,
                     uVar3 >> 0x1f);
    uVar6 = uVar6 + iVar5;
  }
LAB_000c741a:
  *param_2 = uVar6;
  *param_4 = uVar7;
  return;
}
