// 功能：实现 acl_af_send_hci_connect_req：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "DM_ACL_SET:0x%x"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：acl_af_send_hci_connect_req
// 地址：0x2631e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void acl_af_send_hci_connect_req(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 uVar3;
  void *__s;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;

  iVar2 = __stack_chk_guard;
  uVar6 = (uint)*(ushort *)(param_1 + 0x1a);
  switch(uVar6 & 0x1c) {
  case 0:
    __s = (void *)CsrPmemAlloc(0x14);
    puVar4 = memset(__s,0,0x14);
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"DM_ACL_SET:0x%x",1);
    }
    DAT_0047f360 = DAT_0047f360 | 1;
    iVar5 = CsrPmemAlloc(0x14);
    tbdaddr_copy_to_bd_addr(iVar5 + 4,param_1 + 8);
    *(ushort *)(iVar5 + 0xc) = LYMCB._24_2_ & 0xcc18;
    uVar3 = dm_acl_role_policy(0,param_1 + 0xc);
    *(undefined1 *)(iVar5 + 0x12) = uVar3;
    dm_acl_obtain_connection_details(iVar5 + 4,iVar5 + 0xf,iVar5 + 0xe,iVar5 + 0x10);
    uVar1 = *(undefined2 *)(param_1 + 0x1a);
    *puVar4 = 0x356;
    puVar4[8] = uVar1;
    tbdaddr_copy(puVar4 + 2,param_1 + 8);
    DM_SendMessageAMphandle(puVar4);
    dm_acl_send_to_hci(iVar5,0x405);
    uVar6 = (uint)*(ushort *)(param_1 + 0x1a);
    uVar8 = 0;
    break;
  default:
    uVar8 = 0;
    break;
  case 8:
    FUN_00262a34(param_1 + 8,param_1 + 0x3c);
    uVar6 = (uint)*(ushort *)(param_1 + 0x1a);
    uVar8 = 0;
    break;
  case 0xc:
    FUN_00262a34(0,param_1 + 0x3c);
    uVar6 = (uint)*(ushort *)(param_1 + 0x1a);
    uVar8 = 0;
    break;
  case 0x10:
    dm_ble_advertising_slave_connect(param_1 + 8,0x10);
    uVar6 = (uint)*(ushort *)(param_1 + 0x1a);
    uVar8 = 1;
    break;
  case 0x14:
  case 0x18:
    dm_ble_advertising_slave_connect(0);
    uVar6 = (uint)*(ushort *)(param_1 + 0x1a);
    uVar8 = 1;
    break;
  case 0x1c:
    dm_ble_advertising_slave_connect(param_1 + 8,0x1c);
    uVar6 = (uint)*(ushort *)(param_1 + 0x1a);
    uVar8 = 1;
  }
  if ((int)(uVar6 << 0x1e) < 0) {
    puVar7 = p_dm_ble_conn_params;
    if (p_dm_ble_conn_params == (undefined1 *)0x0) {
      puVar7 = dm_ble_default_conn_params;
    }
    timer_start(param_1 + 0x30,((uint)*(ushort *)(puVar7 + 0xe) * 1000000) / 10,&DAT_002629a5,uVar8,
                param_1);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
