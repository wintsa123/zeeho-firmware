// 功能：实现 rfc_l2cap_handler：处理相关业务逻辑；调用 CsrPanic、rfc_send_init_cfm、rfc_find_mux_by_bd_addr、ap_is_log_enable、get_log_level，使用字符串 "BLUESTACK_PANIC"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：rfc_l2cap_handler
// 地址：0x27ef50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_l2cap_handler(int *param_1,undefined2 *param_2)

{
  short sVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  undefined1 local_25;
  int local_24;

  local_24 = __stack_chk_guard;
  switch(*param_2) {
  case 0x540:
    if (*(int *)(param_2 + 6) != 0) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,0xc,"BLUESTACK_PANIC");
    }
    rfc_send_init_cfm(*(undefined2 *)*param_1);
    break;
  case 0x541:
    rfc_find_mux_by_bd_addr(param_1,param_2 + 6);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x31f474);
    }
    iVar3 = param_1[1];
    if (iVar3 == 0) {
      if (*(int *)(param_2 + 0xc) == 0) {
        L2CA_DisconnectReq(param_2[2]);
      }
    }
    else {
      uVar5 = *(uint *)(param_2 + 0xc);
      if (uVar5 != 1) {
        if (uVar5 == 0) {
          *(undefined2 *)(iVar3 + 0x46) = param_2[0x14];
          uVar6 = 0;
          if ((*(char **)(param_2 + 0x18) != (char *)0x0) &&
             (uVar6 = 0, **(char **)(param_2 + 0x18) != '\0')) {
            uVar6 = 1;
          }
          iVar3 = param_1[1];
          sVar1 = param_2[4];
          *(ushort *)(iVar3 + 0x34) = uVar6 | *(ushort *)(iVar3 + 0x34);
          param_1[2] = iVar3;
          if (sVar1 == 0xf0) {
            local_25 = 0;
            crank_channel_fsm(param_1,&local_25);
          }
        }
        else if (uVar5 == 0x817) {
          *(undefined2 *)(iVar3 + 0x44) = param_2[2];
          iVar3 = *(int *)(param_1[1] + 0x50);
          param_1[2] = iVar3;
          while (iVar3 != 0) {
            rfc_send_client_connect_cfm
                      (param_1,*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 0x3c),
                       *(undefined2 *)(iVar3 + 8),0x1002);
            iVar3 = *(int *)param_1[2];
            param_1[2] = iVar3;
          }
        }
        else if ((uVar5 != 0x818) && (*(short *)(iVar3 + 0x44) == param_2[2])) {
          rfc_shutdown_session(param_1,uVar5 & 0xffff);
        }
      }
    }
    break;
  case 0x542:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x12);
    rfc_find_mux_by_bd_addr(param_1,param_2 + 6);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x31f498,param_1[1]);
    }
    if (param_1[1] == 0) {
      iVar3 = rfc_mux_new(param_1,*(undefined2 *)*param_1,param_2 + 6,param_2[0xb],0);
      if (iVar3 == 0) {
        L2CA_AutoConnectRsp(*(undefined1 *)(param_2 + 4),param_2[2],4,0,0,0);
        CsrPmemFree(puVar2);
      }
      else {
        *puVar2 = 0x8000;
        puVar2[1] = 0x21;
        puVar2[3] = 1;
        puVar2[2] = 0xffff;
        puVar2[4] = 0xffff;
        puVar2[6] = 0;
        puVar2[8] = 0;
        puVar2[5] = 0x12;
        puVar2[7] = 0x19;
        L2CA_AutoConnectRsp(*(undefined1 *)(param_2 + 4),param_2[2],0,0xf,9,puVar2);
        *(undefined2 *)(param_1[1] + 0x44) = param_2[2];
      }
    }
    else {
      L2CA_AutoConnectRsp(*(undefined1 *)(param_2 + 4),param_2[2],2,0,0,0);
      CsrPmemFree(puVar2);
    }
    break;
  case 0x543:
    rfc_get_mux_by_cid(param_1,param_2[2]);
    if (param_1[1] != 0) {
      if (*(uint *)(param_2 + 6) == 0) {
        uVar5 = 0x1005;
      }
      else {
        uVar5 = *(uint *)(param_2 + 6) & 0xffff;
      }
      rfc_shutdown_session(param_1,uVar5);
    }
    L2CA_DisconnectRsp(*(undefined1 *)(param_2 + 5),param_2[2]);
    rfc_dequeue_prim(param_1,0x604,0);
    break;
  case 0x544:
    rfc_dequeue_prim(param_1,0x604,0);
    break;
  case 0x54b:
    rfc_get_mux_by_cid(param_1,param_2[2]);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x31f4bc);
    }
    iVar3 = param_1[1];
    if (iVar3 != 0) {
      if (*(int *)(param_2 + 8) == 0) {
        if (param_2[5] != 0) {
          rfc_find_chan_by_id(param_1);
          iVar7 = param_1[2];
          if ((iVar7 != 0) && (iVar3 == param_1[1])) {
            rfc_send_datawrite_cfm
                      (*(undefined2 *)(iVar7 + 4),*(undefined2 *)(iVar7 + 0x3c),0,
                       *(undefined1 *)(*param_1 + 2));
          }
        }
      }
      else {
        L2CA_DisconnectReq(param_2[2]);
        rfc_shutdown_session(param_1,0x1005);
      }
    }
    break;
  case 0x54c:
    iVar7 = *(int *)(param_2 + 8);
    iVar3 = *(int *)(param_2 + 6);
    param_1[3] = iVar3;
    *(undefined4 *)(param_2 + 6) = 0;
    if (iVar7 == 0) {
      rfc_get_mux_by_cid(param_1,param_2[2]);
      iVar3 = param_1[3];
      if (param_1[1] != 0) {
        uVar4 = CsrMblkGetLength();
        rfc_parse_frame(param_1,uVar4);
        if (param_2[10] != 0) {
          L2CA_DataReadRsp(param_2[2]);
        }
        break;
      }
    }
    CsrMblkDestroy(iVar3);
  }
  L2CA_FreePrimitive(param_2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
