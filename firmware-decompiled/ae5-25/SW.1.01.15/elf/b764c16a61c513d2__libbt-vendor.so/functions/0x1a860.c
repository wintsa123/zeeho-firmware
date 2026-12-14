// 功能：实现 hci_h5_receive_msg：查询、读取或获取所需数据；调用 skb_alloc、skb_get_data、FUN_00019830、FUN_0001a4b4、FUN_00019070，使用字符串 "--------> H5_W4_DATA ACK "，并访问全局量 LAB_0001a898，按多分支选择处理路径。
// 名称：hci_h5_receive_msg
// 地址：0x1a860
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hci_h5_receive_msg(byte *param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  uint uVar12;

  if (param_2 == 0) {
    return 0;
  }
  uVar11 = 0;
LAB_0001a898:
  if (DAT_0003d2b4 == 0) {
    do {
      switch(_DAT_0003d2b8) {
      case 0:
        goto switchD_0001a8a8_caseD_0;
      case 1:
        if (*param_1 == 0xc0) goto LAB_0001aa6a;
        _DAT_0003d2b4 = 0x200000004;
        DAT_0003d2bc = 0;
        DAT_0003d2b2 = 0xffff;
        DAT_0003d2c4 = skb_alloc(0x1005);
        if (DAT_0003d2c4 == 0) {
          _DAT_0003d2b4 = 0;
          return 0;
        }
        goto LAB_0001a898;
      case 2:
        pbVar8 = (byte *)skb_get_data(DAT_0003d2c4);
        bVar2 = *pbVar8;
        if (pbVar8[3] == (byte)~(pbVar8[1] + bVar2 + pbVar8[2])) {
          if ((-1 < (char)bVar2) || (DAT_0003d2ac == (bVar2 & 7))) {
            _DAT_0003d2b4 = CONCAT44(3,(uint)pbVar8[2] * 0x10 + (uint)(pbVar8[1] >> 4));
            goto LAB_0001a898;
          }
          DAT_0003d2af = 1;
          FUN_00019830();
        }
        break;
      case 3:
        pbVar8 = (byte *)skb_get_data(DAT_0003d2c4);
        if ((int)((uint)*pbVar8 << 0x19) < 0) {
          _DAT_0003d2b4 = 0x400000002;
        }
        else {
          FUN_0001a4b4();
          uVar11 = 1;
          FUN_00019070("--------> H5_W4_DATA ACK\n");
        }
        goto LAB_0001a898;
      case 4:
        uVar3 = byte_rev_table[(byte)DAT_0003d2b2];
        uVar1 = byte_rev_table[DAT_0003d2b2 >> 8];
        iVar6 = skb_get_data(DAT_0003d2c4);
        iVar7 = skb_get_data_length(DAT_0003d2c4);
        iVar5 = DAT_0003d2c4;
        if (CONCAT11(uVar3,uVar1) ==
            CONCAT11(*(undefined1 *)(iVar6 + iVar7 + -2),*(undefined1 *)(iVar6 + iVar7 + -2 + 1))) {
          uVar11 = 1;
          iVar6 = skb_get_data_length(DAT_0003d2c4);
          skb_trim(iVar5,iVar6 + -2);
          FUN_0001a4b4();
          goto LAB_0001a898;
        }
        break;
      default:
        goto switchD_0001a8a8_default;
      }
      skb_free(&DAT_0003d2c4);
      _DAT_0003d2b4 = 0;
    } while( true );
  }
  bVar2 = *param_1;
  uVar12 = (uint)bVar2;
  if (uVar12 == 0xc0) {
    skb_free(&DAT_0003d2c4);
    _DAT_0003d2b4 = 0x100000000;
  }
  else {
    pbVar8 = (byte *)skb_get_data(DAT_0003d2c4);
    if (DAT_0003d2bc == 0) {
      if (uVar12 == 0xdb) {
        DAT_0003d2bc = 1;
        goto LAB_0001aa6a;
      }
      pbVar9 = (byte *)skb_put(DAT_0003d2c4,1);
      *pbVar9 = bVar2;
      if (((int)((uint)*pbVar8 << 0x19) < 0) && (_DAT_0003d2b8 != 4)) {
        uVar4 = *(ushort *)(&DAT_00022428 + ((DAT_0003d2b2 ^ uVar12) & 0xf) * 2) ^ DAT_0003d2b2 >> 4
        ;
        DAT_0003d2b2 = *(ushort *)(&DAT_00022428 + (((uint)uVar4 ^ (uint)(bVar2 >> 4)) & 0xf) * 2) ^
                       uVar4 >> 4;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
      _DAT_0003d2b4 = CONCAT44(_DAT_0003d2b8,DAT_0003d2b4 + -1);
switchD_0001a8a8_default:
      if (param_2 == 0) {
        return uVar11;
      }
      goto LAB_0001a898;
    }
    if (DAT_0003d2bc == 1) {
      switch(bVar2) {
      case 0xdc:
        puVar10 = (undefined1 *)skb_put(DAT_0003d2c4,1);
        *puVar10 = 0xc0;
        if (((int)((uint)*pbVar8 << 0x19) < 0) && (_DAT_0003d2b8 != 4)) {
          uVar4 = *(ushort *)(&DAT_00022428 + (DAT_0003d2b2 & 0xf) * 2) ^ DAT_0003d2b2 >> 4;
          DAT_0003d2b2 = *(ushort *)(&DAT_00022428 + ((uVar4 ^ 0xc) & 0xf) * 2) ^ uVar4 >> 4;
        }
        break;
      case 0xdd:
        puVar10 = (undefined1 *)skb_put(DAT_0003d2c4,1);
        *puVar10 = 0xdb;
        if (((int)((uint)*pbVar8 << 0x19) < 0) && (_DAT_0003d2b8 != 4)) {
          uVar4 = *(ushort *)(&DAT_00022428 + ((DAT_0003d2b2 ^ 0xdb) & 0xf) * 2) ^ DAT_0003d2b2 >> 4
          ;
          DAT_0003d2b2 = *(ushort *)(&DAT_00022428 + ((uVar4 ^ 0xd) & 0xf) * 2) ^ uVar4 >> 4;
        }
        break;
      case 0xde:
        puVar10 = (undefined1 *)skb_put(DAT_0003d2c4,1);
        *puVar10 = 0x11;
        if (((int)((uint)*pbVar8 << 0x19) < 0) && (_DAT_0003d2b8 != 4)) {
          uVar4 = *(ushort *)(&DAT_00022428 + ((DAT_0003d2b2 ^ 0x11) & 0xf) * 2) ^ DAT_0003d2b2 >> 4
          ;
          DAT_0003d2b2 = *(ushort *)(&DAT_00022428 + ((uVar4 ^ 1) & 0xf) * 2) ^ uVar4 >> 4;
        }
        break;
      case 0xdf:
        puVar10 = (undefined1 *)skb_put(DAT_0003d2c4,1);
        *puVar10 = 0x13;
        if (((int)((uint)*pbVar8 << 0x19) < 0) && (_DAT_0003d2b8 != 4)) {
          uVar4 = *(ushort *)(&DAT_00022428 + ((DAT_0003d2b2 ^ 0x13) & 0xf) * 2) ^ DAT_0003d2b2 >> 4
          ;
          DAT_0003d2b2 = *(ushort *)(&DAT_00022428 + ((uVar4 ^ 1) & 0xf) * 2) ^ uVar4 >> 4;
        }
        break;
      default:
        skb_free(&DAT_0003d2c4);
        DAT_0003d2c4 = 0;
        _DAT_0003d2b4 = 0;
        goto LAB_0001aa6a;
      }
      DAT_0003d2bc = 0;
      _DAT_0003d2b4 = CONCAT44(_DAT_0003d2b8,DAT_0003d2b4 + -1);
    }
  }
LAB_0001aa6a:
  param_2 = param_2 + -1;
  param_1 = param_1 + 1;
  if (param_2 == 0) {
    return uVar11;
  }
  goto LAB_0001a898;
switchD_0001a8a8_caseD_0:
  if (*param_1 == 0xc0) {
    _DAT_0003d2b4 = CONCAT44(1,DAT_0003d2b4);
  }
  goto LAB_0001aa6a;
}
