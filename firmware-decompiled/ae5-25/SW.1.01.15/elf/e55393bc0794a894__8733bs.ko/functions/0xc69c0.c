// 功能：实现 phydm_bb_hw_dbg_info_ac：处理相关业务逻辑；调用 snprintf、odm_get_bb_reg、Power、Gain、LSIG，使用字符串 "\r %-35s "，并访问全局量 LAB_000c734e，根据条件分支处理。
// 名称：phydm_bb_hw_dbg_info_ac
// 地址：0xc69c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_bb_hw_dbg_info_ac(int param_1,uint *param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  char *param4;
  uint uVar10;
  uint local_90;
  uint local_84;
  uint local_80;
  int aiStack_78 [4];
  int aiStack_68 [4];
  int aiStack_58 [4];
  int aiStack_48 [4];
  int aiStack_38 [5];

  uVar7 = *param_2;
  uVar8 = *param_4;
  if (uVar7 < uVar8) {
    iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s\n","BB Report Info");
    uVar7 = uVar7 + iVar2;
  }
  uVar1 = odm_get_bb_reg(param_1,0xf80,0xffffffff);
  uVar10 = (uVar1 & 0x1ff) >> 7;
  if (uVar10 == 2) {
    uVar6 = (uVar1 & 7) >> 1;
    param4 = "VHT";
LAB_000c734e:
    if (uVar7 < uVar8) {
      iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s %s %dM","mode",param4,
                       0x14 << uVar6);
      uVar7 = uVar7 + iVar2;
LAB_000c731e:
      if ((uVar1 & 0x78) == 0) {
        param4 = "duplicate/full bw";
      }
LAB_000c732e:
      if (uVar7 < uVar8) {
        iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"  %-35s",param4);
        uVar7 = uVar7 + iVar2;
        goto LAB_000c6a5a;
      }
LAB_000c71f2:
      odm_get_bb_reg(param_1,0xf90,0xff00);
    }
    else {
LAB_000c7352:
      if (uVar10 != 0) {
        if ((uVar1 & 0x78) != 0) goto LAB_000c732e;
        goto LAB_000c71f2;
      }
      odm_get_bb_reg(param_1,0xf90,0xff00);
    }
LAB_000c7200:
    local_90 = odm_get_bb_reg(param_1,0xd14,0xffffffff);
    local_80 = odm_get_bb_reg(param_1,0xd54,0xffffffff);
    local_84 = odm_get_bb_reg(param_1,0xd94,0xffffffff);
    uVar1 = odm_get_bb_reg(param_1,0xdd4,0xffffffff);
LAB_000c7240:
    odm_get_bb_reg(param_1,0xfc4,0xffffffff);
LAB_000c724e:
    odm_get_bb_reg(param_1,0xfbc,0xffffffff);
  }
  else {
    if (uVar10 == 1) {
      uVar6 = uVar1 & 1;
      param4 = "HT";
      goto LAB_000c734e;
    }
    if (uVar8 <= uVar7) {
      param4 = "Legacy";
      goto LAB_000c7352;
    }
    iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s %s %dM","mode","Legacy",
                     0x14);
    uVar7 = uVar7 + iVar2;
    if (uVar10 != 0) {
      param4 = "Legacy";
      goto LAB_000c731e;
    }
LAB_000c6a5a:
    uVar1 = odm_get_bb_reg(param_1,0xf90,0xff00);
    if (uVar8 <= uVar7) goto LAB_000c7200;
    iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %d",
                     "OFDM RX Signal Power(dB)",((uVar1 & 0xff) >> 1) - 0x6e);
    uVar7 = uVar7 + iVar2;
    local_90 = odm_get_bb_reg(param_1,0xd14,0xffffffff);
    local_80 = odm_get_bb_reg(param_1,0xd54,0xffffffff);
    local_84 = odm_get_bb_reg(param_1,0xd94,0xffffffff);
    uVar1 = odm_get_bb_reg(param_1,0xdd4,0xffffffff);
    if (uVar8 <= uVar7) goto LAB_000c7240;
    iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %d / %d / %d / %d",
                     "OFDM RX RF Gain(A/B/C/D)",local_90 >> 7 & 0xfe,local_80 >> 7 & 0xfe,
                     local_84 >> 7 & 0xfe,uVar1 >> 7 & 0xfe);
    uVar7 = uVar7 + iVar2;
    if (uVar8 <= uVar7) goto LAB_000c7240;
    iVar2 = odm_get_bb_reg(param_1,0xf08,0xffff0000);
    iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %d","OFDM CCA cnt",iVar2)
    ;
    uVar7 = uVar7 + iVar2;
    if (uVar8 <= uVar7) goto LAB_000c7240;
    iVar2 = odm_get_bb_reg(param_1,0xfd0,0xffff);
    iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %d","OFDM SBD Fail cnt",
                     iVar2);
    uVar7 = uVar7 + iVar2;
    uVar6 = odm_get_bb_reg(param_1,0xfc4,0xffffffff);
    if (uVar8 <= uVar7) goto LAB_000c724e;
    iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %d / %d",
                     "VHT SIGA/SIGB CRC8 Fail cnt",uVar6 & 0xffff,uVar6 >> 0x10);
    uVar7 = uVar7 + iVar2;
    if (uVar8 <= uVar7) goto LAB_000c724e;
    iVar2 = odm_get_bb_reg(param_1,0xfcc,0xffff);
    iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %d","CCK CCA cnt",iVar2);
    uVar7 = uVar7 + iVar2;
    uVar6 = odm_get_bb_reg(param_1,0xfbc,0xffffffff);
    if (uVar7 < uVar8) {
      iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %d / %d",
                       "LSIG (parity Fail/rate Illegal) cnt",uVar6 & 0xffff,uVar6 >> 0x10);
      uVar7 = uVar7 + iVar2;
      if (uVar7 < uVar8) {
        iVar2 = odm_get_bb_reg(param_1,0xfc0,0xffff);
        iVar3 = odm_get_bb_reg(param_1,0xfc8,0xffff);
        iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %d / %d",
                         "HT/VHT MCS NOT SUPPORT cnt",iVar2,iVar3);
        uVar7 = uVar7 + iVar2;
      }
    }
  }
  iVar2 = odm_get_bb_reg(param_1,0xf8c,0xffffffff);
  iVar3 = (iVar2 << 8) >> 0x18;
  if (iVar3 == -0x80) {
    iVar3 = 0;
  }
  else {
    iVar3 = (iVar3 - ((iVar2 << 8) >> 0x1f)) * 0x800000 >> 0x18;
  }
  iVar4 = odm_get_bb_reg(param_1,0xf88,0xffffffff);
  iVar5 = (iVar4 << 8) >> 0x18;
  if (iVar2 >> 0x18 == -0x80) {
    iVar2 = 0;
  }
  else {
    iVar2 = (iVar2 >> 0x18) - (iVar2 >> 0x1f) >> 1;
  }
  if (iVar5 == -0x80) {
    iVar4 = 0;
  }
  else {
    iVar4 = (iVar5 - ((iVar4 << 8) >> 0x1f)) * 0x800000 >> 0x18;
  }
  if (uVar7 < uVar8) {
    iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %d / %d / %d",
                     "RXEVM (1ss/2ss/3ss)",iVar3,iVar2,iVar4);
    uVar7 = uVar7 + iVar2;
    if (uVar8 <= uVar7) goto LAB_000c72b8;
    iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %d / %d / %d / %d",
                     "RXSNR(A/B/C/D dB)",(local_90 & 0xff) >> 1,(local_80 & 0xff) >> 1,
                     (local_84 & 0xff) >> 1,(uVar1 & 0xff) >> 1);
    uVar7 = uVar7 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,0xf8c,0xffffffff);
    if (uVar7 < uVar8) {
      iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %d / %d",
                       "CSI_1st /CSI_2nd",uVar1 & 0xffff,uVar1 >> 0x10);
      uVar7 = uVar7 + iVar2;
    }
  }
  else {
LAB_000c72b8:
    odm_get_bb_reg(param_1,0xf8c,0xffffffff);
  }
  phydm_get_cfo_info(param_1,aiStack_78);
  if (*(char *)(param_1 + 0x90) != '\0') {
    bVar9 = 0;
    do {
      if (uVar7 < uVar8) {
        uVar1 = (uint)bVar9;
        iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,
                         "\r\n %s[%d] %-28s = {%d, %d, %d, %d, %d}","CFO",uVar1,
                         "{S, L, Sec, Acq, End}",aiStack_78[uVar1],aiStack_68[uVar1],
                         aiStack_48[uVar1],aiStack_58[uVar1],aiStack_38[uVar1]);
        uVar7 = uVar7 + iVar2;
      }
      bVar9 = bVar9 + 1;
    } while (bVar9 < *(byte *)(param_1 + 0x90));
  }
  uVar1 = odm_get_bb_reg(param_1,0xf20,0xffffffff);
  _LANCHOR0 = (byte)((uVar1 & 0xffffff) >> 0x12);
  DAT_001cb92f = (byte)((uVar1 & 0x3ffff) >> 0x11);
  DAT_001cb930 = (ushort)((uVar1 & 0x1ffff) >> 5);
  DAT_001cb932 = (byte)((uVar1 & 0x1f) >> 4);
  if (uVar7 < uVar8) {
    iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s","L-SIG");
    uVar7 = uVar7 + iVar2;
    if (uVar8 <= uVar7) goto LAB_000c6de2;
    iVar2 = phydm_get_l_sig_rate(param_1,uVar1 & 0xf);
    iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %d M","rate",iVar2);
    uVar7 = uVar7 + iVar2;
    if (uVar7 < uVar8) {
      iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %x / %d / %d",
                       "Rsv/length/parity",(uint)DAT_001cb932,(uint)DAT_001cb930,(uint)DAT_001cb92f)
      ;
      uVar7 = uVar7 + iVar2;
      goto LAB_000c6de2;
    }
    if (uVar10 == 1) {
      uVar1 = odm_get_bb_reg(param_1,0xf2c,0xffffffff);
      DAT_001cb933 = (byte)uVar1 & 0x7f;
      DAT_001cb934 = (byte)((uVar1 & 0xff) >> 7);
      DAT_001cb936 = (ushort)(uVar1 >> 8) & 0xfff;
      goto LAB_000c6eb0;
    }
  }
  else {
LAB_000c6de2:
    if (uVar10 == 1) {
      uVar1 = odm_get_bb_reg(param_1,0xf2c,0xffffffff);
      DAT_001cb933 = (byte)uVar1 & 0x7f;
      DAT_001cb934 = (byte)((uVar1 & 0xff) >> 7);
      DAT_001cb936 = (ushort)(uVar1 >> 8) & 0xfff;
      if (uVar7 < uVar8) {
        iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s","HT-SIG1");
        uVar7 = uVar7 + iVar2;
        if (uVar7 < uVar8) {
          iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %d / %d / %d",
                           "MCS/BW/length",(uint)DAT_001cb933,(uint)DAT_001cb934,(uint)DAT_001cb936)
          ;
          uVar7 = uVar7 + iVar2;
        }
      }
LAB_000c6eb0:
      uVar1 = odm_get_bb_reg(param_1,0xf30,0xffffffff);
      DAT_001cb938 = (byte)uVar1 & 1;
      DAT_001cb939 = (byte)((uVar1 & 3) >> 1);
      DAT_001cb932 = (byte)((uVar1 & 7) >> 2);
      DAT_001cb93a = (byte)((uVar1 & 0xf) >> 3);
      DAT_001cb93b = (byte)((uVar1 & 0x3f) >> 4);
      DAT_001cb93c = (byte)((uVar1 & 0x7f) >> 6);
      DAT_001cb93d = (byte)((uVar1 & 0xff) >> 7);
      DAT_001cb93e = (byte)(uVar1 >> 8) & 3;
      DAT_001cb940 = (ushort)((uVar1 & 0x3ffff) >> 10);
      _LANCHOR0 = (byte)((uVar1 & 0xffffff) >> 0x12);
      if (uVar7 < uVar8) {
        iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s","HT-SIG2");
        uVar7 = uVar7 + iVar2;
        if (uVar7 < uVar8) {
          iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,
                           "\r\n %-35s = %x / %x / %x / %x / %x / %x",
                           "Smooth/NoSound/Rsv/Aggregate/STBC/LDPC",(uint)DAT_001cb938,
                           (uint)DAT_001cb939,(uint)DAT_001cb932,(uint)DAT_001cb93a,
                           (uint)DAT_001cb93b,(uint)DAT_001cb93c);
          uVar7 = uVar7 + iVar2;
          if (uVar7 < uVar8) {
            iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,
                             "\r\n %-35s = %x / %x / %x / %x","SGI/E-HT-LTFs/CRC/tail",
                             (uint)DAT_001cb93d,(uint)DAT_001cb93e,(uint)DAT_001cb940,
                             (uint)_LANCHOR0);
            uVar7 = uVar7 + iVar2;
          }
        }
      }
      goto LAB_000c6df0;
    }
  }
  if (uVar10 == 2) {
    uVar1 = odm_get_bb_reg(param_1,0xf2c,0xffffffff);
    DAT_001cb942 = (byte)uVar1 & 3;
    DAT_001cb943 = (byte)((uVar1 & 7) >> 2);
    DAT_001cb944 = (byte)((uVar1 & 0xf) >> 3);
    DAT_001cb945 = (byte)((uVar1 & 0x3ff) >> 4);
    DAT_001cb946 = (char)((uVar1 & 0x1fff) >> 10) + 1;
    DAT_001cb948 = (ushort)((uVar1 & 0x3fffff) >> 0xd);
    DAT_001cb94a = (byte)((uVar1 & 0x7fffff) >> 0x16);
    DAT_001cb94b = (byte)((uVar1 & 0xffffff) >> 0x17);
    if (uVar7 < uVar8) {
      iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s","VHT-SIG-A1");
      uVar7 = uVar7 + iVar2;
      if (uVar7 < uVar8) {
        iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,
                         "\r\n %-35s = %x / %x / %x / %x / %x / %x / %x / %x",
                         "BW/Rsv1/STBC/GID/Nsts/PAID/TXOPPS/Rsv2",(uint)DAT_001cb942,
                         (uint)DAT_001cb943,(uint)DAT_001cb944,(uint)DAT_001cb945,(uint)DAT_001cb946
                         ,(uint)DAT_001cb948,(uint)DAT_001cb94a,(uint)DAT_001cb94b);
        uVar7 = uVar7 + iVar2;
      }
    }
    uVar1 = odm_get_bb_reg(param_1,0xf30,0xffffffff);
    DAT_001cb94c = (byte)uVar1 & 3;
    DAT_001cb94d = (byte)((uVar1 & 0xf) >> 2);
    DAT_001cb94e = (ushort)((uVar1 & 0xff) >> 4);
    DAT_001cb950 = (byte)(uVar1 >> 8) & 1;
    DAT_001cb943 = (byte)((uVar1 & 0x3ff) >> 9);
    DAT_001cb952 = (ushort)((uVar1 & 0x3ffff) >> 10);
    DAT_001cb954 = ((ushort)(uVar1 >> 0x10) & 0xff) >> 2;
    if (uVar7 < uVar8) {
      iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s","VHT-SIG-A2");
      uVar7 = uVar7 + iVar2;
      if (uVar7 < uVar8) {
        iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,
                         "\r\n %-35s = %x / %x / %x / %x / %x / %x / %x",
                         "SGI/FEC/MCS/BF/Rsv/CRC/tail",(uint)DAT_001cb94c,(uint)DAT_001cb94d,
                         (uint)DAT_001cb94e,(uint)DAT_001cb950,(uint)DAT_001cb943,(uint)DAT_001cb952
                         ,(uint)DAT_001cb954);
        uVar7 = uVar7 + iVar2;
        uVar1 = odm_get_bb_reg(param_1,0xf34,0xffffffff);
        if (uVar7 < uVar8) {
          iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s","VHT-SIG-B");
          uVar7 = uVar7 + iVar2;
          if (uVar7 < uVar8) {
            iVar2 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,"\r\n %-35s = %x","Codeword",
                             uVar1);
            uVar7 = uVar7 + iVar2;
          }
        }
        goto LAB_000c6df0;
      }
    }
    odm_get_bb_reg(param_1,0xf34,0xffffffff);
  }
LAB_000c6df0:
  *param_2 = uVar7;
  *param_4 = uVar8;
  return;
}
