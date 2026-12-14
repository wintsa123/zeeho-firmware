// 功能：实现 hci_h5_receive_msg：查询、读取或获取所需数据；调用 skb_alloc、skb_get_data、bw_debug、h5_snoop_capture、skb_free，使用字符串 "h5 hdr checksum error!!!"，并访问全局量 LAB_0001e592，按多分支选择处理路径。
// 名称：hci_h5_receive_msg
// 地址：0x1e558
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hci_h5_receive_msg(byte *param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 local_50;

  if (param_2 == 0) {
    return 0;
  }
  local_50 = 0;
LAB_0001e592:
  if (DAT_00048e14 == 0) {
    do {
      switch((uint)DAT_00048e18) {
      case 0:
        goto switchD_0001e5a4_caseD_0;
      case 1:
        if (*param_1 == 0xc0) goto LAB_0001e7e4;
        _DAT_00048e14 = 0x200000004;
        DAT_00048e18._4_4_ = 0;
        DAT_00048e12 = 0xffff;
        DAT_00048e24 = skb_alloc(0x1005);
        if (DAT_00048e24 == 0) {
          _DAT_00048e14 = 0;
          return 0;
        }
        goto LAB_0001e592;
      case 2:
        pbVar9 = (byte *)skb_get_data(DAT_00048e24);
        bVar1 = *pbVar9;
        if (pbVar9[3] != (byte)~(pbVar9[1] + bVar1 + pbVar9[2])) {
          bw_debug(stdout,"h5 hdr checksum error!!!");
          h5_snoop_capture(0,0,0,0x10);
          skb_free(&DAT_00048e24);
          _DAT_00048e14 = 0;
          goto LAB_0001e592;
        }
        if ((-1 < (char)bVar1) || ((bVar1 & 7) == DAT_00048e0c)) {
          _DAT_00048e14 = CONCAT44(3,(uint)pbVar9[2] * 0x10 + (uint)(pbVar9[1] >> 4));
          goto LAB_0001e592;
        }
        bw_debug(stdout,"Out-of-order packet arrived, got(%u)expected(%u)");
        h5_snoop_capture((*pbVar9 & 0x3f) >> 3 | (*pbVar9 & 7) << 4,0,0,0x30);
        pthread_mutex_lock((pthread_mutex_t *)&DAT_00048ec4);
        DAT_00048e0f = 1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
        iVar8 = eventfd_write(DAT_00048eac,1);
        if (iVar8 == -1) {
          bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        }
        break;
      case 3:
        pbVar9 = (byte *)skb_get_data(DAT_00048e24);
        if ((int)((uint)*pbVar9 << 0x19) < 0) {
          _DAT_00048e14 = 0x400000002;
        }
        else {
          FUN_0001e0f0();
          FUN_0001c3a0("--------> H5_W4_DATA ACK\n");
          local_50 = 1;
        }
        goto LAB_0001e592;
      case 4:
        pbVar9 = (byte *)skb_get_data(DAT_00048e24);
        uVar2 = byte_rev_table[(byte)DAT_00048e12];
        uVar3 = byte_rev_table[DAT_00048e12 >> 8];
        iVar6 = skb_get_data(DAT_00048e24);
        iVar7 = skb_get_data_length(DAT_00048e24);
        uVar5 = stdout;
        iVar8 = DAT_00048e24;
        if (CONCAT11(uVar2,uVar3) ==
            CONCAT11(*(undefined1 *)(iVar6 + iVar7 + -2),*(undefined1 *)(iVar6 + iVar7 + -2 + 1))) {
          local_50 = 1;
          iVar6 = skb_get_data_length(DAT_00048e24);
          skb_trim(iVar8,iVar6 + -2);
          FUN_0001e0f0();
          goto LAB_0001e592;
        }
        uVar2 = byte_rev_table[(byte)DAT_00048e12];
        uVar3 = byte_rev_table[DAT_00048e12 >> 8];
        iVar8 = skb_get_data(DAT_00048e24);
        iVar6 = skb_get_data_length(DAT_00048e24);
        bw_debug(uVar5,"Checksum failed, computed(%04x)received(%04x)",CONCAT11(uVar2,uVar3),
                 CONCAT11(*(undefined1 *)(iVar8 + iVar6 + -2),
                          *(undefined1 *)(iVar8 + iVar6 + -2 + 1)));
        h5_snoop_capture((*pbVar9 & 0x3f) >> 3 | (*pbVar9 & 7) << 4,0,0,0x20);
        break;
      default:
        goto switchD_0001e5a4_default;
      }
      skb_free(&DAT_00048e24);
      _DAT_00048e14 = 0;
    } while( true );
  }
  bVar1 = *param_1;
  uVar12 = (uint)bVar1;
  if (uVar12 == 0xc0) {
    bw_debug(stdout,"short h5 packet");
    if ((uint)DAT_00048e18 < 3) {
      h5_snoop_capture(0,0,0,0x40);
    }
    else {
      pbVar9 = (byte *)skb_get_data(DAT_00048e24);
      h5_snoop_capture((*pbVar9 & 0x3f) >> 3 | (*pbVar9 & 7) << 4,0,0,0x50);
    }
    skb_free(&DAT_00048e24);
    _DAT_00048e14 = 0x100000000;
  }
  else {
    pbVar9 = (byte *)skb_get_data(DAT_00048e24);
    if (DAT_00048e18._4_4_ == 0) {
      if (uVar12 == 0xdb) {
        DAT_00048e18._4_4_ = 1;
        goto LAB_0001e7e4;
      }
      pbVar10 = (byte *)skb_put(DAT_00048e24,1);
      if (pbVar10 != (byte *)0x0) {
        *pbVar10 = bVar1;
      }
      if (((int)((uint)*pbVar9 << 0x19) < 0) && ((uint)DAT_00048e18 != 4)) {
        uVar4 = *(ushort *)(&DAT_0002b250 + ((DAT_00048e12 ^ uVar12) & 0xf) * 2) ^ DAT_00048e12 >> 4
        ;
        DAT_00048e12 = *(ushort *)(&DAT_0002b250 + (((uint)uVar4 ^ (uint)(bVar1 >> 4)) & 0xf) * 2) ^
                       uVar4 >> 4;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
      _DAT_00048e14 = CONCAT44((uint)DAT_00048e18,DAT_00048e14 + -1);
switchD_0001e5a4_default:
      if (param_2 == 0) {
        return local_50;
      }
      goto LAB_0001e592;
    }
    if (DAT_00048e18._4_4_ == 1) {
      switch(uVar12) {
      case 0xdc:
        puVar11 = (undefined1 *)skb_put(DAT_00048e24,1);
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = 0xc0;
        }
        if (((int)((uint)*pbVar9 << 0x19) < 0) && ((uint)DAT_00048e18 != 4)) {
          uVar4 = *(ushort *)(&DAT_0002b250 + (DAT_00048e12 & 0xf) * 2) ^ DAT_00048e12 >> 4;
          DAT_00048e12 = *(ushort *)(&DAT_0002b250 + ((uVar4 ^ 0xc) & 0xf) * 2) ^ uVar4 >> 4;
        }
        break;
      case 0xdd:
        puVar11 = (undefined1 *)skb_put(DAT_00048e24,1);
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = 0xdb;
        }
        if (((int)((uint)*pbVar9 << 0x19) < 0) && ((uint)DAT_00048e18 != 4)) {
          uVar4 = *(ushort *)(&DAT_0002b250 + ((DAT_00048e12 ^ 0xdb) & 0xf) * 2) ^ DAT_00048e12 >> 4
          ;
          DAT_00048e12 = *(ushort *)(&DAT_0002b250 + ((uVar4 ^ 0xd) & 0xf) * 2) ^ uVar4 >> 4;
        }
        break;
      case 0xde:
        puVar11 = (undefined1 *)skb_put(DAT_00048e24,1);
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = 0x11;
        }
        if (((int)((uint)*pbVar9 << 0x19) < 0) && ((uint)DAT_00048e18 != 4)) {
          uVar4 = *(ushort *)(&DAT_0002b250 + ((DAT_00048e12 ^ 0x11) & 0xf) * 2) ^ DAT_00048e12 >> 4
          ;
          DAT_00048e12 = *(ushort *)(&DAT_0002b250 + ((uVar4 ^ 1) & 0xf) * 2) ^ uVar4 >> 4;
        }
        break;
      case 0xdf:
        puVar11 = (undefined1 *)skb_put(DAT_00048e24,1);
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = 0x13;
        }
        if (((int)((uint)*pbVar9 << 0x19) < 0) && ((uint)DAT_00048e18 != 4)) {
          uVar4 = *(ushort *)(&DAT_0002b250 + ((DAT_00048e12 ^ 0x13) & 0xf) * 2) ^ DAT_00048e12 >> 4
          ;
          DAT_00048e12 = *(ushort *)(&DAT_0002b250 + ((uVar4 ^ 1) & 0xf) * 2) ^ uVar4 >> 4;
        }
        break;
      default:
        bw_debug(stdout,"Error: Invalid byte %02x after esc byte",uVar12);
        skb_free(&DAT_00048e24);
        DAT_00048e24 = 0;
        _DAT_00048e14 = 0;
        goto LAB_0001e7e4;
      }
      DAT_00048e18._4_4_ = 0;
      _DAT_00048e14 = CONCAT44((uint)DAT_00048e18,DAT_00048e14 + -1);
    }
  }
LAB_0001e7e4:
  param_2 = param_2 + -1;
  param_1 = param_1 + 1;
  if (param_2 == 0) {
    return local_50;
  }
  goto LAB_0001e592;
switchD_0001e5a4_caseD_0:
  if (*param_1 == 0xc0) {
    _DAT_00048e14 = CONCAT44(1,DAT_00048e14);
  }
  goto LAB_0001e7e4;
}
