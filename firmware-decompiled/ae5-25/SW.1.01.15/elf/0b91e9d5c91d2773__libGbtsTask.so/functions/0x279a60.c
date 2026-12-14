// 功能：实现 att_handler：处理相关业务逻辑；调用 CsrSchedMessageGet、__stack_chk_fail、att_l2cap_handler、att_register_req、att_unregister_req，使用字符串 "BLUESTACK_PANIC"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：att_handler
// 地址：0x279a60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handler(undefined4 *param_1)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  short local_32;
  short *local_30;
  int local_2c;

  puVar4 = (undefined2 *)*param_1;
  local_2c = __stack_chk_guard;
  while( true ) {
    while( true ) {
      iVar2 = CsrSchedMessageGet(&local_32,&local_30);
      psVar1 = local_30;
      while( true ) {
        if (iVar2 == 0) {
          if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
        local_30 = psVar1;
        if (local_32 != 5) break;
        att_l2cap_handler(puVar4,*psVar1);
        iVar2 = CsrSchedMessageGet(&local_32,&local_30);
        psVar1 = local_30;
      }
      if (local_32 != 0x12) break;
      switch(*psVar1) {
      case 0x900:
        att_register_req(puVar4,psVar1);
        break;
      case 0x901:
        att_unregister_req(puVar4,psVar1);
        break;
      default:
                    /* WARNING: Subroutine does not return */
        CsrPanic(1,3,"BLUESTACK_PANIC");
      case 0x903:
        att_add_req(puVar4,psVar1);
        break;
      case 0x904:
        att_remove_req(puVar4,psVar1);
        break;
      case 0x905:
        att_connect_req(puVar4,psVar1);
        break;
      case 0x906:
        att_disconnect_req(puVar4,psVar1);
        break;
      case 0x907:
        att_exchange_mtu_req(puVar4,psVar1);
        break;
      case 0x908:
        att_exchange_mtu_rsp(puVar4,psVar1);
        break;
      case 0x909:
        att_find_info_req(puVar4,psVar1);
        break;
      case 0x90a:
        att_find_by_type_value_req(puVar4,psVar1);
        break;
      case 0x90b:
        att_read_by_type_req(puVar4,psVar1);
        break;
      case 0x90c:
        att_read_req(puVar4,psVar1);
        break;
      case 0x90d:
        att_read_blob_req(puVar4,psVar1);
        break;
      case 0x90e:
        att_read_multi_req(puVar4,psVar1);
        break;
      case 0x90f:
        att_read_by_group_type_req(puVar4,psVar1);
        break;
      case 0x910:
        att_write_req(puVar4,psVar1);
        break;
      case 0x911:
        att_prepare_write_req(puVar4,psVar1);
        break;
      case 0x912:
        att_execute_write_req(puVar4,psVar1);
        break;
      case 0x913:
        att_handle_value_req(puVar4,psVar1);
        break;
      case 0x914:
        att_handle_value_rsp(puVar4,psVar1);
        break;
      case 0x915:
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s case ATT_ACCESS_RSP","att_prim_handler");
        }
        att_access_rsp(puVar4,psVar1);
        break;
      case 0x916:
        att_connect_rsp(puVar4,psVar1);
      }
      attlib_free(psVar1);
    }
    if (local_32 != 4) break;
    if (*psVar1 != 0x3dd) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,3,"BLUESTACK_PANIC");
    }
    iVar2 = att_conn_find(puVar4,psVar1[8]);
    if (iVar2 == 0) {
      CsrPmemFree(*(undefined4 *)(psVar1 + 0xc));
    }
    else if ((char)psVar1[9] == '\x01') {
      if ((char)psVar1[0xe] == '\0') {
        att_l2ca_dataread_ind(puVar4,0,iVar2);
      }
      else {
        *(ushort *)(iVar2 + 0x10) = *(ushort *)(iVar2 + 0x10) & 0xffbf;
        CsrPmemFree(*(undefined4 *)(iVar2 + 0x1c));
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined2 *)(iVar2 + 0x24) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
      }
      att_check_pending_queue(puVar4,iVar2);
    }
    else {
      *(ushort *)(iVar2 + 0x10) = *(ushort *)(iVar2 + 0x10) & 0xbfff;
      if ((char)psVar1[0xe] == '\0') {
        *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 0xc;
        att_pkt_send();
        uVar3 = 0;
      }
      else {
        CsrPmemFree(*(undefined4 *)(iVar2 + 0x2c));
        uVar3 = 0xff74;
        *(undefined4 *)(iVar2 + 0x30) = 0;
        *(undefined4 *)(iVar2 + 0x2c) = 0;
      }
      att_write_cfm(*puVar4,*(undefined2 *)(iVar2 + 4),uVar3);
    }
    dm_free_primitive(psVar1);
  }
                    /* WARNING: Subroutine does not return */
  CsrPanic(1,3,"BLUESTACK_PANIC");
}
