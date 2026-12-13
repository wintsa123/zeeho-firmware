// 功能：处理 SppConnectInd。
// 名称：handleSppConnectInd
// 地址：0x1449d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleSppConnectInd(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool in_ZR;
  bool in_CY;
  undefined1 local_30 [16];

  if (!in_CY || in_ZR) {
    register0x00000054 = (BADSPACEBASE *)local_30;
  }
  *(uint *)((int)register0x00000054 + 0xc) = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    *(uint *)register0x00000054 = (uint)*(ushort *)(param_2 + 0x1e);
    __android_log_print(4,&DAT_002fd634,"%s  result:0x%X","handleSppConnectInd");
  }
  puVar4 = (undefined4 *)(param_2 + 4);
  uVar2 = spp_get_connection_by_instance(param_1);
  uVar3 = *(undefined4 *)(param_2 + 8);
  puVar5 = (undefined4 *)(param_1 + 0x34);
  *puVar5 = *puVar4;
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  if ((*(short *)(param_2 + 0x20) == 0xe) && (*(short *)(param_2 + 0x1e) == 0)) {
    spp_fifo_mutex_init(uVar2);
    if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\x01') {
      aosp_sokcet_on_spp_connected(uVar2,puVar5);
    }
    else {
      sokcet_on_spp_connected();
    }
    ap_send_spp_connect(puVar4,uVar2,param_1 + 0x42);
    iVar1 = is_carplay_on();
    if (iVar1 != 0) {
      zlink_phonelink_state(1,puVar4,uVar2,param_1 + 0x42);
    }
LAB_00144a4e:
    if ((DAT_0047f170 != '\0') && (DAT_0046dbd4 == uVar2)) {
      DAT_0047f170 = '\0';
      DAT_0046dbd4 = 0xff;
    }
  }
  else {
    if (*(short *)(param_2 + 0x1e) != 0x1004) {
      ap_send_spp_connect_fail(puVar4,uVar2,param_1 + 0x42);
      if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\x01') {
        aosp_socket_on_spp_disconnected(uVar2);
        iVar1 = is_carplay_on();
      }
      else {
        socket_on_spp_connect_failed();
        iVar1 = is_carplay_on();
      }
      if (iVar1 != 0) {
        zlink_phonelink_state(0,puVar4,uVar2,param_1 + 0x42);
      }
      CsrBtBdAddrZero(puVar5);
      goto LAB_00144a4e;
    }
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      if (*(uint *)((int)register0x00000054 + 0xc) == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,"already connected ,ignore this");
        return;
      }
      goto LAB_00144b2c;
    }
  }
  if (*(uint *)((int)register0x00000054 + 0xc) == __stack_chk_guard) {
    return;
  }
LAB_00144b2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
