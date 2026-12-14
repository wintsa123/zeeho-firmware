// 功能：A2DP/AVDTP 总事件处理器：处理 L2CAP 连接/配置与信令数据，推进 SEP/流状态机，分发命令与响应并上报 Blueware A2DP/AVDTP 事件。
// 名称：FUN_000668dc
// 地址：0x668dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000672ca) */
/* WARNING: Removing unreachable block (ram,0x000672d6) */
/* WARNING: Removing unreachable block (ram,0x000671ce) */
/* WARNING: Removing unreachable block (ram,0x000671dc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000668dc(int param_1,uint param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  byte *__src;
  ushort uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  bool bVar14;
  undefined4 local_68;
  uint local_64;

  uVar7 = DAT_00162e12;
  if (param_1 == 8) {
    L2CAP_EVENT_DEBUG("AVDTP");
    uVar7 = (ushort)param_2;
    switch(*param_3) {
    case 1:
      iVar4 = little_endian_read_16(param_3,10);
      if (iVar4 != 0x19) {
        l2cap_decline_connection(param_2,0x65);
        return;
      }
      reverse_bd_addr(param_3 + 2,&local_68);
      if (DAT_00162ca4 == 2) {
        if ((DAT_00162cb4 == local_68) && (DAT_00162cb8 == (ushort)local_64)) {
          if (DAT_00162cb0 != 1) {
            DAT_00162cb0 = 1;
          }
LAB_00066b38:
          l2cap_accept_connection(param_2);
          return;
        }
      }
      else if (DAT_00162ca4 < 2) {
        DAT_00162cb4 = local_68;
        DAT_00162cb8 = (ushort)local_64;
        DAT_00162cba = uVar7;
        FUN_00065f60(1);
        goto LAB_00066b38;
      }
      l2cap_decline_connection(param_2,0x67);
      return;
    case 2:
      reverse_bd_addr(param_3 + 3,&local_68);
      if (DAT_00162cb4 != local_68) {
        return;
      }
      if ((uint)DAT_00162cb8 != (local_64 & 0xffff)) {
        return;
      }
      if (param_3[2] == 0) {
        if (DAT_00162cb0 != 1) {
          if (DAT_00162ca4 != 1) {
            return;
          }
          DAT_00162cc0 = little_endian_read_16(param_3,9);
          if (DAT_00162ca4 != 2) {
            DAT_00162ca4 = 2;
          }
          if (DAT_00162c98 != 2) {
            DAT_00162cba = uVar7;
            return;
          }
          if (DAT_00162ca8 != 1) {
            DAT_00162ca8 = 1;
          }
          DAT_00162cba = uVar7;
          FUN_000662b8(1,0xffff);
          return;
        }
        if (DAT_00162ca4 != 2) {
          DAT_00162cb0 = (uint)param_3[2];
          l2cap_disconnect(param_2,0x13);
          return;
        }
        DAT_00162cbc = uVar7;
        DAT_00162cbe = little_endian_read_16(param_3,0xf);
        uVar8 = little_endian_read_16(param_3,0x11);
        uVar10 = little_endian_read_16(param_3,0x13);
        if (uVar8 < uVar10) {
          uVar5 = 0x11;
        }
        else {
          uVar5 = 0x13;
        }
        DAT_00162cc2 = little_endian_read_16(param_3,uVar5);
        FUN_000660c4(8);
        if (DAT_00162cb0 == 2) {
          return;
        }
        DAT_00162cb0 = 2;
        if (DAT_00162c98 != 2) {
          DAT_00162cb0 = 2;
          return;
        }
        libMessageCancel(0x6609d,0);
        puVar6 = (undefined1 *)btMalloc(0xe);
        if (puVar6 == (undefined1 *)0x0) {
          return;
        }
        iVar4 = blueware_create_event
                          (puVar6,BLUEWARE_A2DP_OPEN_IND_STRUCT,DAT_00162c98,&DAT_00162cb4,
                           DAT_00162cc0,DAT_00162cc2);
        if (iVar4 == 0) {
          return;
        }
        (*blueware_evt_cb)(*puVar6,puVar6 + 1,0xd);
        btFree(puVar6);
        return;
      }
      if (DAT_00162cb0 != 1) {
        if (DAT_00162ca4 != 1) {
          return;
        }
        if (DAT_00162cba == param_2) {
          DAT_00162cc0 = 0;
          DAT_00162cba = 0;
          FUN_00065f60(0);
          DAT_00162cb4 = 0;
          DAT_00162cb8 = 0;
          return;
        }
        return;
      }
      DAT_00162cbc = 0;
      DAT_00162cb0 = 0;
      if (DAT_00162ca8 - 0x10U < 2) {
        DAT_00162cb0 = 0;
        DAT_00162cbc = 0;
        return;
      }
      if (DAT_00162ca4 == 2) {
        DAT_00162ca8 = 0x10;
        FUN_000662b8(10,DAT_00162cc5);
        return;
      }
      break;
    case 3:
      bVar9 = param_3[4];
      if (DAT_00162cba == param_2) {
        DAT_00162cc0 = 0;
        DAT_00162cba = 0;
        _DAT_00162cd0 = 0;
        DAT_00162e12 = 0;
        DAT_00162cc4 = param_3[4];
        FUN_00065f60(0);
        FUN_00066818(bVar9 == 8);
        DAT_00162cb4 = 0;
        DAT_00162cb8 = 0;
        return;
      }
      if (DAT_00162cbc != param_2) {
        return;
      }
      DAT_00162cc4 = bVar9;
      if ((DAT_00162ca8 - 0xcU & 0xfffffffa) != 0) {
        FUN_00066818(bVar9 == 8);
        return;
      }
      break;
    default:
      return;
    case 7:
      if (param_2 != DAT_00162cba) {
        if (DAT_00162cbc != param_2) {
          return;
        }
        puVar6 = (undefined1 *)btMalloc(6);
        if (puVar6 == (undefined1 *)0x0) {
          return;
        }
        iVar4 = blueware_create_event
                          (puVar6,BLUEWARE_A2DP_MEDIA_MORE_SPACE_IND_STRUCT,DAT_00162c98,
                           DAT_00162cbe);
        if (iVar4 == 0) {
          return;
        }
        (*blueware_evt_cb)(*puVar6,puVar6 + 1,5);
        btFree(puVar6);
        return;
      }
      if (param_2 == 0) {
        return;
      }
      uVar8 = (uint)DAT_00162e12;
      uVar10 = uVar8;
joined_r0x00066a0a:
      if (uVar10 == 0) {
        return;
      }
      goto LAB_00066a0c;
    }
    FUN_000661fc();
    return;
  }
  if (param_1 != 7) {
    return;
  }
  if ((DAT_00162ca4 != 2) || (DAT_00162cba != param_2)) {
    if (DAT_00162cb0 != 2) {
      return;
    }
    if (DAT_00162cbc != param_2) {
      return;
    }
    if (DAT_00162e14 == (code *)0x0) {
      return;
    }
    (*DAT_00162e14)(0x12,0,param_3,param_4);
    return;
  }
  bVar9 = *param_3;
  if ((bVar9 & 0xc) != 0) goto switchD_0006716a_default;
  uVar12 = bVar9 & 3;
  if ((bVar9 & 3) != 0) {
    if (uVar12 - 2 < 2) {
      FUN_00066388(param_3,param_4);
      param_2 = (uint)DAT_00162cba;
    }
    goto switchD_0006716a_default;
  }
  uVar10 = param_2;
  if (param_4 < 2) {
    uVar11 = (uint)DAT_00162e12;
    if (0xff < uVar11) goto switchD_0006716a_default;
    uVar8 = uVar11 + 1;
    (&DAT_00162d12)[uVar11] = bVar9 & 0xf0 | 3;
    DAT_00162e12 = (ushort)uVar8;
LAB_00066bca:
    uVar8 = uVar8 & 0xffff;
    if (uVar8 != 0x100) {
      uVar11 = uVar8 + 1 & 0xffff;
      DAT_00162e12 = (ushort)(uVar8 + 1);
      (&DAT_00162d12)[uVar8] = (char)uVar12;
      if (uVar11 != 0x100) {
        uVar8 = uVar8 + 2;
        (&DAT_00162d12)[uVar11] = 0x11;
        DAT_00162e12 = (ushort)uVar8;
joined_r0x00066c00:
        uVar8 = uVar8 & 0xffff;
        goto joined_r0x00066a0a;
      }
LAB_00067582:
      if (param_2 == 0) {
        return;
      }
      uVar8 = (uint)DAT_00162e12;
      goto LAB_00066a0c;
    }
switchD_0006716a_default:
    goto joined_r0x00067786;
  }
  bVar1 = param_3[1];
  switch(bVar1) {
  case 2:
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    uVar8 = 3;
    break;
  case 3:
  case 5:
    uVar8 = 5;
    break;
  default:
    goto switchD_00066b8c_default;
  }
  if (param_4 < uVar8) {
    uVar12 = (uint)DAT_00162e12;
    if (0xff < uVar12) goto switchD_0006716a_default;
    uVar8 = uVar12 + 1;
    (&DAT_00162d12)[uVar12] = bVar9 & 0xf0 | 3;
    DAT_00162e12 = (ushort)uVar8;
    uVar12 = (uint)param_3[1];
    goto LAB_00066bca;
  }
switchD_00066b8c_default:
  _DAT_00162cd0 = CONCAT11(DAT_00162cd1,(char)((int)(uint)bVar9 >> 4));
  cVar2 = (char)param_4;
  if (0xd < bVar1) {
    if (5 < (byte)(bVar1 + 0x1f)) goto switchD_0006716a_default;
    switch(bVar1) {
    case 0xe1:
      uVar8 = (uint)DAT_00162e12;
      if (uVar8 < 0x100) {
        uVar10 = uVar8 + 1 & 0xffff;
        DAT_00162e12 = (ushort)(uVar8 + 1);
        (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
        if (uVar10 != 0x100) {
          DAT_00162e12 = uVar7 + 2;
          (&DAT_00162d12)[uVar10] = 0xe1;
        }
      }
      puVar13 = BLUEWARE_A2DP_VENDOR_CMD_PLAYBACK_STATUS_IND_STRUCT;
      puVar6 = (undefined1 *)btMalloc(5);
      if (puVar6 != (undefined1 *)0x0) goto LAB_00067244;
      param_2 = (uint)DAT_00162cba;
      break;
    case 0xe2:
      uVar8 = (uint)DAT_00162e12;
      if (uVar8 < 0x100) {
        uVar10 = uVar8 + 1 & 0xffff;
        DAT_00162e12 = (ushort)(uVar8 + 1);
        (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
        if (uVar10 != 0x100) {
          DAT_00162e12 = uVar7 + 2;
          (&DAT_00162d12)[uVar10] = 0xe2;
        }
      }
      puVar13 = BLUEWARE_A2DP_VENDOR_CMD_ABSOLUTE_VOL_IND_STRUCT;
      puVar6 = (undefined1 *)btMalloc(5);
      if (puVar6 == (undefined1 *)0x0) goto joined_r0x00067786;
      goto LAB_00067244;
    case 0xe3:
      uVar8 = (uint)DAT_00162e12;
      if (uVar8 < 0x100) {
        uVar10 = uVar8 + 1 & 0xffff;
        DAT_00162e12 = (ushort)(uVar8 + 1);
        (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
        if (uVar10 != 0x100) {
          DAT_00162e12 = uVar7 + 2;
          (&DAT_00162d12)[uVar10] = 0xe3;
        }
      }
      uVar5 = little_endian_read_32(param_3,3);
      puVar6 = (undefined1 *)btMalloc(8);
      if (puVar6 == (undefined1 *)0x0) {
joined_r0x00067722:
        param_2 = (uint)DAT_00162cba;
      }
      else {
        iVar4 = blueware_create_event
                          (puVar6,BLUEWARE_A2DP_VENDOR_CMD_SYNC_CLOCK_IND_STRUCT,DAT_00162c98,uVar5)
        ;
        if (iVar4 != 0) {
          (*blueware_evt_cb)(*puVar6,puVar6 + 1,7);
          btFree(puVar6);
        }
        param_2 = (uint)DAT_00162cba;
      }
      break;
    case 0xe4:
      uVar8 = (uint)DAT_00162e12;
      if (uVar8 < 0x100) {
        uVar10 = uVar8 + 1 & 0xffff;
        DAT_00162e12 = (ushort)(uVar8 + 1);
        (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
        if (uVar10 != 0x100) {
          DAT_00162e12 = uVar7 + 2;
          (&DAT_00162d12)[uVar10] = 0xe4;
        }
      }
      puVar13 = BLUEWARE_A2DP_VENDOR_CMD_SAMPLERATE_ADJUST_IND_STRUCT;
      puVar6 = (undefined1 *)btMalloc(5);
      if (puVar6 == (undefined1 *)0x0) goto joined_r0x0006754c;
      goto LAB_00067244;
    case 0xe5:
      uVar8 = (uint)DAT_00162e12;
      if (uVar8 < 0x100) {
        uVar10 = uVar8 + 1 & 0xffff;
        DAT_00162e12 = (ushort)(uVar8 + 1);
        (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
        if (uVar10 != 0x100) {
          DAT_00162e12 = uVar7 + 2;
          (&DAT_00162d12)[uVar10] = 0xe5;
        }
      }
      puVar13 = BLUEWARE_A2DP_VENDOR_CMD_POWER_STATUS_IND_STRUCT;
      puVar6 = (undefined1 *)btMalloc(5);
      if (puVar6 == (undefined1 *)0x0) goto joined_r0x000675bc;
LAB_00067244:
      iVar4 = blueware_create_event(puVar6,puVar13,DAT_00162c98,param_3[3]);
      if (iVar4 != 0) {
        (*blueware_evt_cb)(*puVar6,puVar6 + 1,4);
        btFree(puVar6);
      }
      goto joined_r0x0006726e;
    case 0xe6:
      uVar8 = (uint)DAT_00162e12;
      if (uVar8 < 0x100) {
        uVar10 = uVar8 + 1 & 0xffff;
        DAT_00162e12 = (ushort)(uVar8 + 1);
        (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
        if (uVar10 != 0x100) {
          DAT_00162e12 = uVar7 + 2;
          (&DAT_00162d12)[uVar10] = 0xe6;
        }
      }
      param_3[2] = cVar2 - 3;
      puVar6 = (undefined1 *)btMalloc(0xe0);
      if (puVar6 != (undefined1 *)0x0) {
        iVar4 = blueware_create_event
                          (puVar6,BLUEWARE_A2DP_VENDOR_CMD_USER_DATA_IND_STRUCT,DAT_00162c98,
                           param_3 + 2);
        if (iVar4 != 0) {
          (*blueware_evt_cb)(*puVar6,puVar6 + 1,0xdf);
          btFree(puVar6);
        }
        goto joined_r0x00067722;
      }
      param_2 = (uint)DAT_00162cba;
      break;
    default:
      goto switchD_0006716a_default;
    }
    goto joined_r0x00067786;
  }
  switch(bVar1) {
  case 1:
    if (DAT_00162c98 == 1) {
      libMessageCancel(&DAT_00065f49,0);
    }
    if (DAT_00162c98 == 2) {
      libMessageCancel(0x6609d,0);
    }
    uVar7 = DAT_00162e12;
    uVar8 = (uint)DAT_00162e12;
    if (uVar8 < 0x100) {
      uVar10 = uVar8 + 1 & 0xffff;
      DAT_00162e12 = (ushort)(uVar8 + 1);
      (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
      if (uVar10 == 0x100) goto LAB_0006778e;
      uVar11 = uVar8 + 2 & 0xffff;
      (&DAT_00162d12)[uVar10] = 1;
      DAT_00162e12 = (ushort)(uVar8 + 2);
      if (uVar11 == 0x100) goto LAB_0006778e;
      DAT_00162e12 = uVar7 + 3;
      bVar14 = DAT_00162c98 != 2;
      (&DAT_00162d12)[uVar11] = 4;
      if (bVar14) goto LAB_0006709e;
LAB_000670a2:
      uVar8 = (uint)DAT_00162e12;
      if (0xff < uVar8) goto joined_r0x0006726e;
      DAT_00162e12 = DAT_00162e12 + 1;
      (&DAT_00162d12)[uVar8] = (char)uVar12;
    }
    else {
LAB_0006778e:
      if (DAT_00162c98 != 2) {
LAB_0006709e:
        uVar12 = 8;
        goto LAB_000670a2;
      }
    }
    if (((int)((uint)DAT_00162ca0 << 0x1e) < 0) && (uVar8 = (uint)DAT_00162e12, uVar8 < 0x100)) {
      uVar10 = uVar8 + 1 & 0xffff;
      (&DAT_00162d12)[uVar8] = 8;
      DAT_00162e12 = (ushort)(uVar8 + 1);
      if (uVar10 != 0x100) {
        param_2 = (uint)DAT_00162cba;
        uVar8 = uVar8 + 2;
        DAT_00162e12 = (ushort)uVar8;
        (&DAT_00162d12)[uVar10] = (char)uVar12;
        goto joined_r0x00066ca4;
      }
      param_2 = (uint)DAT_00162cba;
      goto LAB_00067582;
    }
    goto joined_r0x0006726e;
  case 2:
  case 0xc:
    if ((int)(uint)param_3[2] >> 2 != 1) {
      if (((int)(uint)param_3[2] >> 2 == 2) && ((int)((uint)DAT_00162ca0 << 0x1e) < 0)) {
        uVar8 = (uint)DAT_00162e12;
        if (uVar8 < 0x100) {
          uVar10 = uVar8 + 1 & 0xffff;
          bVar14 = uVar10 != 0x100;
          if (bVar14) {
            uVar10 = (int)&DAT_00162c98 + uVar10;
          }
          if (bVar14) {
            uVar7 = DAT_00162e12 + 2;
          }
          DAT_00162e12 = (ushort)(uVar8 + 1);
          (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
          if (bVar14) {
            DAT_00162e12 = uVar7;
            *(byte *)(uVar10 + 0x7a) = bVar1;
          }
        }
        uVar8 = (uint)DAT_00162e12;
        if (uVar8 < 0xf5) {
          *(undefined4 *)(&DAT_00162d12 + uVar8) = 0x8070001;
          *(undefined4 *)(&DAT_00162d16 + uVar8) = 0x1800200;
          *(undefined4 *)(&DAT_00162d1a + uVar8) = 0xe8838c;
          DAT_00162e12 = DAT_00162e12 + 0xc;
          goto joined_r0x00067722;
        }
      }
      else {
        uVar8 = (uint)DAT_00162e12;
        if (uVar8 < 0x100) {
          uVar10 = uVar8 + 1 & 0xffff;
          DAT_00162e12 = (ushort)(uVar8 + 1);
          (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 3;
          if (uVar10 != 0x100) {
            uVar12 = uVar8 + 2 & 0xffff;
            (&DAT_00162d12)[uVar10] = 0;
            DAT_00162e12 = (ushort)(uVar8 + 2);
            if (uVar12 != 0x100) {
              uVar8 = uVar8 + 3;
              (&DAT_00162d12)[uVar12] = 0x12;
              DAT_00162e12 = (ushort)uVar8;
              goto joined_r0x00066ca4;
            }
            goto LAB_00067582;
          }
        }
      }
      goto switchD_0006716a_default;
    }
    uVar8 = (uint)DAT_00162e12;
    if (uVar8 < 0x100) {
      uVar10 = uVar8 + 1 & 0xffff;
      bVar14 = uVar10 != 0x100;
      if (bVar14) {
        uVar10 = (int)&DAT_00162c98 + uVar10;
      }
      if (bVar14) {
        uVar7 = DAT_00162e12 + 2;
      }
      DAT_00162e12 = (ushort)(uVar8 + 1);
      (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
      if (bVar14) {
        DAT_00162e12 = uVar7;
        *(byte *)(uVar10 + 0x7a) = bVar1;
      }
    }
    uVar8 = (uint)DAT_00162e12;
    if (uVar8 < 0xf9) {
      *(undefined4 *)(&DAT_00162d12 + uVar8) = 0x6070001;
      *(undefined4 *)(&DAT_00162d16 + uVar8) = 0xff3f0000;
      DAT_00162e12 = DAT_00162e12 + 8;
    }
    uVar7 = DAT_00162e12;
    uVar3 = DAT_00162c9f;
    uVar8 = (uint)DAT_00162e12;
    if (uVar8 < 0x100) {
      uVar10 = uVar8 + 1 & 0xffff;
      DAT_00162e12 = (ushort)(uVar8 + 1);
      (&DAT_00162d12)[uVar8] = DAT_00162c9e;
      if (uVar10 != 0x100) {
        DAT_00162e12 = uVar7 + 2;
        (&DAT_00162d12)[uVar10] = uVar3;
      }
    }
    bw_debug(0,"bp %d",uVar3);
joined_r0x000675bc:
    param_2 = (uint)DAT_00162cba;
    break;
  case 3:
  case 5:
    if (param_3[1] == 3) {
      __src = param_3 + 4;
      uVar8 = (uint)(param_3[2] >> 2);
      uVar12 = (uint)(param_3[3] >> 2);
      if (0x42 < param_4) goto LAB_0006793c;
      bVar9 = cVar2 - 4;
    }
    else {
      __src = param_3 + 3;
      uVar8 = (uint)(param_3[2] >> 2);
      if (param_4 < 0x42) {
        bVar9 = cVar2 - 3;
      }
      else {
LAB_0006793c:
        bVar9 = 0x3f;
      }
    }
    local_68 = CONCAT31(local_68._1_3_,bVar9);
    memcpy((void *)((int)&local_68 + 1),__src,(uint)bVar9);
    puVar6 = (undefined1 *)btMalloc(0x4c);
    if ((puVar6 != (undefined1 *)0x0) &&
       (iVar4 = blueware_create_event
                          (puVar6,BLUEWARE_A2DP_CAP_INFO_IND_STRUCT,DAT_00162c98,&DAT_00162cb4,uVar8
                           ,uVar12,&local_68), iVar4 != 0)) {
      (*blueware_evt_cb)(*puVar6,puVar6 + 1,0x4b);
      btFree(puVar6);
    }
    uVar7 = DAT_00162e12;
    if (uVar8 - 1 < 2) {
      memcpy(&DAT_00162cd2,&local_68,(local_68 & 0xff) + 1);
      uVar8 = (uint)DAT_00162e12;
      DAT_00162cc5 = (undefined1)uVar12;
      if (uVar8 < 0x100) {
        uVar10 = uVar8 + 1 & 0xffff;
        bVar14 = uVar10 != 0x100;
        if (bVar14) {
          uVar10 = (int)&DAT_00162c98 + uVar10;
        }
        uVar7 = DAT_00162e12;
        if (bVar14) {
          uVar7 = DAT_00162e12 + 2;
        }
        DAT_00162e12 = (ushort)(uVar8 + 1);
        (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
        if (bVar14) {
          DAT_00162e12 = uVar7;
          *(byte *)(uVar10 + 0x7a) = bVar1;
        }
      }
    }
    else {
      uVar8 = (uint)DAT_00162e12;
      if (uVar8 < 0x100) {
        uVar10 = uVar8 + 1 & 0xffff;
        DAT_00162e12 = (ushort)(uVar8 + 1);
        (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 3;
        if (uVar10 != 0x100) {
          uVar12 = uVar8 + 2 & 0xffff;
          (&DAT_00162d12)[uVar10] = 0;
          DAT_00162e12 = (ushort)(uVar8 + 2);
          if (uVar12 != 0x100) {
            DAT_00162e12 = uVar7 + 3;
            (&DAT_00162d12)[uVar12] = 0x12;
          }
        }
      }
    }
    goto joined_r0x0006726e;
  case 4:
    uVar8 = (uint)DAT_00162e12;
    if (uVar8 < 0x100) {
      uVar10 = uVar8 + 1 & 0xffff;
      DAT_00162e12 = (ushort)(uVar8 + 1);
      (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
      if (uVar10 != 0x100) {
        uVar12 = uVar8 + 2 & 0xffff;
        (&DAT_00162d12)[uVar10] = 0;
        DAT_00162e12 = (ushort)(uVar8 + 2);
        if (uVar12 != 0x100) {
          DAT_00162e12 = uVar7 + 3;
          (&DAT_00162d12)[uVar12] = 4;
        }
      }
    }
    bVar9 = DAT_00162cd2;
    if (0x100 < (uint)DAT_00162e12 + (uint)DAT_00162cd2) goto switchD_0006716a_default;
    memcpy(&DAT_00162d12 + DAT_00162e12,&DAT_00162cd3,(uint)DAT_00162cd2);
    DAT_00162e12 = bVar9 + DAT_00162e12;
joined_r0x0006726e:
    param_2 = (uint)DAT_00162cba;
    if (param_2 == 0) {
      return;
    }
    goto LAB_00066948;
  case 6:
    uVar8 = (uint)DAT_00162e12;
    if (uVar8 < 0x100) {
      uVar10 = uVar8 + 1 & 0xffff;
      DAT_00162e12 = (ushort)(uVar8 + 1);
      (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
      if (uVar10 != 0x100) {
        DAT_00162e12 = uVar7 + 2;
        (&DAT_00162d12)[uVar10] = 6;
      }
    }
    if (DAT_00162ca8 == 7) goto switchD_0006716a_default;
    DAT_00162ca8 = 7;
    break;
  case 7:
    uVar8 = (uint)DAT_00162e12;
    if (uVar8 < 0x100) {
      uVar10 = uVar8 + 1 & 0xffff;
      DAT_00162e12 = (ushort)(uVar8 + 1);
      (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
      if (uVar10 != 0x100) {
        DAT_00162e12 = uVar7 + 2;
        (&DAT_00162d12)[uVar10] = 7;
      }
    }
    FUN_000660c4(9);
joined_r0x00067786:
    param_2 = (uint)DAT_00162cba;
    break;
  case 8:
    uVar8 = (uint)DAT_00162e12;
    if (uVar8 < 0x100) {
      uVar10 = uVar8 + 1 & 0xffff;
      DAT_00162e12 = (ushort)(uVar8 + 1);
      (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
      if (uVar10 != 0x100) {
        DAT_00162e12 = uVar7 + 2;
        (&DAT_00162d12)[uVar10] = 8;
      }
    }
    if (DAT_00162ca8 == 0xd) goto switchD_0006716a_default;
    DAT_00162ca8 = 0xd;
    break;
  case 9:
    uVar8 = (uint)DAT_00162e12;
    if (uVar8 < 0x100) {
      uVar10 = uVar8 + 1 & 0xffff;
      DAT_00162e12 = (ushort)(uVar8 + 1);
      (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
      if (uVar10 != 0x100) {
        DAT_00162e12 = uVar7 + 2;
        (&DAT_00162d12)[uVar10] = 9;
      }
    }
    FUN_000660c4(8);
    goto joined_r0x00067722;
  case 10:
    uVar8 = (uint)DAT_00162e12;
    if (uVar8 < 0x100) {
      uVar10 = uVar8 + 1 & 0xffff;
      DAT_00162e12 = (ushort)(uVar8 + 1);
      (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 2;
      if (uVar10 != 0x100) {
        DAT_00162e12 = uVar7 + 2;
        (&DAT_00162d12)[uVar10] = 10;
      }
    }
    if (DAT_00162ca8 != 0x11) {
      DAT_00162ca8 = 0x11;
    }
    FUN_000661fc();
joined_r0x0006754c:
    param_2 = (uint)DAT_00162cba;
    break;
  case 0xb:
    uVar8 = (uint)DAT_00162e12;
    if (0xff < uVar8) goto switchD_0006716a_default;
    uVar10 = uVar8 + 1 & 0xffff;
    DAT_00162e12 = (ushort)(uVar8 + 1);
    (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 3;
    if (uVar10 == 0x100) goto LAB_00067582;
    uVar8 = uVar8 + 2;
    (&DAT_00162d12)[uVar10] = 0xb;
    DAT_00162e12 = (ushort)uVar8;
joined_r0x00066ca4:
    uVar8 = uVar8 & 0xffff;
    uVar10 = param_2;
    goto joined_r0x00066a0a;
  case 0xd:
    uVar8 = (uint)DAT_00162e12;
    if (0xff < uVar8) goto switchD_0006716a_default;
    uVar12 = uVar8 + 1 & 0xffff;
    DAT_00162e12 = (ushort)(uVar8 + 1);
    (&DAT_00162d12)[uVar8] = *param_3 & 0xf0 | 3;
    if (uVar12 == 0x100) goto LAB_00067582;
    uVar8 = uVar8 + 2;
    (&DAT_00162d12)[uVar12] = 0xd;
    DAT_00162e12 = (ushort)uVar8;
    goto joined_r0x00066c00;
  default:
    uVar12 = (uint)DAT_00162e12;
    if (0xff < uVar12) goto switchD_0006716a_default;
    uVar11 = uVar12 + 1 & 0xffff;
    DAT_00162e12 = (ushort)(uVar12 + 1);
    (&DAT_00162d12)[uVar12] = *param_3 & 0xf0 | 3;
    if (uVar11 != 0x100) {
      uVar8 = uVar12 + 2 & 0xffff;
      (&DAT_00162d12)[uVar11] = 0;
      DAT_00162e12 = (ushort)(uVar12 + 2);
      goto joined_r0x00066a0a;
    }
    goto LAB_00067582;
  }
joined_r0x00067786:
  if (param_2 != 0) {
LAB_00066948:
    uVar8 = (uint)DAT_00162e12;
    if (uVar8 != 0) {
LAB_00066a0c:
      iVar4 = l2cap_send(param_2,&DAT_00162d12,uVar8);
      if (iVar4 == 0) {
        DAT_00162e12 = 0;
      }
      else {
        l2cap_request_can_send_now_event(DAT_00162cba);
      }
    }
  }
  return;
}
