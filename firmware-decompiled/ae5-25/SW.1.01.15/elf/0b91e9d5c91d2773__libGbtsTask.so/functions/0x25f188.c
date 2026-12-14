// 功能：实现 dm_acl_write_lp_settings：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_0025e6c8、dm_acl_find_by_bd_addr，使用字符串 "%s link_policy:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_acl_write_lp_settings
// 地址：0x25f188
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_write_lp_settings(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;

  iVar5 = __stack_chk_guard;
  uVar2 = *(undefined2 *)(param_1 + 0x10);
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"%s link_policy:0x%x","dm_acl_write_lp_settings",uVar2);
  }
  FUN_0025e6c8(param_1 + 8,uVar2,3);
  iVar7 = dm_acl_find_by_bd_addr(param_1 + 8);
  iVar6 = __stack_chk_guard;
  if (iVar7 == 0) {
    if (iVar5 == __stack_chk_guard) {
      return;
    }
LAB_0025f1fc:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  *(undefined2 *)(iVar7 + 0xa8) = uVar2;
  *(undefined2 *)(iVar7 + 0xaa) = uVar2;
  iVar3 = __stack_chk_guard;
  if (iVar5 != iVar6) goto LAB_0025f1fc;
  if ((*(ushort *)(iVar7 + 0x1a) & 0x480) == 0) {
    if (*(short *)(iVar7 + 0xac) == 0) {
      dm_acl_set_link_policy(iVar7,0xff);
      if ((*(char *)(iVar7 + 0x24) == '\x03') &&
         ((iVar5 = CH_DataTxPending(iVar7 + 0x58), iVar5 != 0 ||
          (iVar5 = dm_sync_num_connections_acl(*(undefined2 *)(iVar7 + 4)), iVar5 != 0)))) {
        FUN_0025e87c(iVar7 + 0xc);
        *(ushort *)(iVar7 + 0x1a) = *(ushort *)(iVar7 + 0x1a) | 0x80;
      }
    }
    else {
      iVar6 = check_mode_change(iVar7,*(ushort *)(iVar7 + 0x1a) & 0x480);
      iVar5 = __stack_chk_guard;
      if (iVar6 != 0) {
        uVar1 = *(ushort *)(iVar7 + 0x1a);
        if ((uVar1 & 0x1800) == 0) {
          if ((int)((uint)uVar1 << 0x17) < 0) {
            if (iVar3 == __stack_chk_guard) {
              for (piVar9 = *(int **)(iVar7 + 0xa4); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9)
              {
                while ((*(char *)((int)piVar9 + 0x1a) != '\0' ||
                       (*(char *)((int)piVar9 + 0x1e) != '\0'))) {
                  piVar9 = (int *)*piVar9;
                  if (piVar9 == (int *)0x0) goto LAB_0025afdc;
                }
                iVar6 = hfp_msbc_is_init();
                if (((iVar6 == 0) || ((*(ushort *)((int)piVar9 + 0xe) & 3) != 3)) ||
                   ((char)piVar9[8] == '\0')) {
                  FUN_0025a048(iVar7,*(undefined2 *)(iVar7 + 4),piVar9 + 2);
                }
                else {
                  iVar6 = ap_is_log_enable();
                  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
                    __android_log_print(4,&DAT_002fd634,"%s",
                                        "Send_HCI_Enhanced_Setup_Synchronous_Connection");
                  }
                  puVar4 = (undefined2 *)CsrPmemAlloc(0x44);
                  *puVar4 = 0x43d;
                  *(undefined1 *)(puVar4 + 1) = 0x3b;
                  uVar2 = *(undefined2 *)(iVar7 + 4);
                  *(undefined1 *)(puVar4 + 0x14) = 4;
                  *(undefined1 *)((int)puVar4 + 0x2d) = 4;
                  *(undefined1 *)(puVar4 + 0x1e) = 0x10;
                  *(undefined4 *)(puVar4 + 0x10) = 0x100;
                  puVar4[2] = uVar2;
                  *(undefined4 *)(puVar4 + 0x12) = 0x100;
                  *(undefined1 *)((int)puVar4 + 0x15) = 5;
                  puVar4[0x19] = 0x1e0;
                  puVar4[0x1a] = 0x1e0;
                  *(undefined1 *)((int)puVar4 + 0x29) = 0;
                  *(undefined1 *)(puVar4 + 0x15) = 0;
                  *(undefined1 *)((int)puVar4 + 0x2b) = 0;
                  *(undefined1 *)(puVar4 + 0x16) = 0;
                  *(undefined1 *)(puVar4 + 0x1c) = 0;
                  *(undefined1 *)(puVar4 + 0xb) = 0;
                  *(undefined1 *)((int)puVar4 + 0x17) = 0;
                  *(undefined1 *)(puVar4 + 0xc) = 0;
                  *(undefined1 *)((int)puVar4 + 0x19) = 0;
                  *(undefined1 *)(puVar4 + 0x17) = 0;
                  *(undefined1 *)((int)puVar4 + 0x2f) = 0;
                  *(undefined1 *)(puVar4 + 0x18) = 0;
                  *(undefined1 *)((int)puVar4 + 0x31) = 0;
                  *(undefined1 *)((int)puVar4 + 0x39) = 0;
                  puVar4[0xe] = 0x3c;
                  *(undefined1 *)(puVar4 + 0x1d) = 1;
                  *(undefined1 *)((int)puVar4 + 0x3b) = 1;
                  *(undefined1 *)(puVar4 + 0x1b) = 2;
                  *(undefined1 *)((int)puVar4 + 0x37) = 2;
                  *(undefined4 *)(puVar4 + 6) = 8000;
                  *(undefined1 *)((int)puVar4 + 0x3d) = 0x10;
                  puVar4[0xd] = 0x3c;
                  *(undefined1 *)((int)puVar4 + 0x11) = 0;
                  *(undefined1 *)(puVar4 + 9) = 0;
                  *(undefined1 *)((int)puVar4 + 0x13) = 0;
                  *(undefined1 *)(puVar4 + 10) = 0;
                  *(undefined4 *)(puVar4 + 4) = 8000;
                  *(undefined1 *)(puVar4 + 8) = 5;
                  *(undefined1 *)(puVar4 + 0x21) = 2;
                  puVar4[0x1f] = 0xd;
                  puVar4[0x20] = 0x388;
                  iVar6 = ap_is_log_enable();
                  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
                    __android_log_print(4,&DAT_002fd634,
                                        "tx_bdw:0x%x rx_bdw:0x%x max_latency:0x%04x ",
                                        *(undefined4 *)(puVar4 + 4),*(undefined4 *)(puVar4 + 6),
                                        puVar4[0x1f]);
                  }
                  iVar6 = ap_is_log_enable();
                  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
                    __android_log_print(4,&DAT_002fd634,"retx_effort:0x%02x,pkt_type:%04x",
                                        *(undefined1 *)(puVar4 + 0x21),puVar4[0x20]);
                  }
                  send_to_hci(puVar4);
                }
                *(undefined1 *)((int)piVar9 + 0x1e) = 1;
              }
LAB_0025afdc:
              if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
                __stack_chk_fail();
              }
              return;
            }
            goto LAB_0025f024;
          }
        }
        else if ((uVar1 & 0x1800) != 0x1800) {
          iVar5 = CsrPmemAlloc(0x10);
          uVar8 = *(undefined4 *)(iVar7 + 0x10);
          *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar7 + 0xc);
          *(undefined4 *)(iVar5 + 8) = uVar8;
          *(char *)(iVar5 + 0xc) = (char)(((*(ushort *)(iVar7 + 0x1a) ^ 0x800) & 0xfff) >> 0xb);
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,"%s role:%d","policy_role_switch",
                                *(undefined1 *)(iVar5 + 0xc));
          }
          dm_acl_send_to_hci(iVar5,0x80b);
          *(ushort *)(iVar7 + 0x1a) = *(ushort *)(iVar7 + 0x1a) | 0x1800;
        }
      }
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_0025f024:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
