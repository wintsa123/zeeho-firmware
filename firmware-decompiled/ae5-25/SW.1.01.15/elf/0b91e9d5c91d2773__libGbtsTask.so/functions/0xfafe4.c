// 功能：处理 MapcGetMessageCfm。
// 名称：handleMapcGetMessageCfm
// 地址：0xfafe4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleMapcGetMessageCfm(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = getMapcInstanceNumber(mapcAppInstData,*(undefined2 *)(param_1 + 2));
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x2ffc38,0x2ff978,*(undefined2 *)(param_1 + 2));
    }
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    iVar5 = iVar3 * 0x1484 + *(int *)(mapcAppInstData + 0xc);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      if (iVar5 == -0xc) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x14),"null",4);
        *(undefined1 *)(iVar3 + 0x18) = 0;
      }
      else {
        uVar1 = *(ushort *)(iVar5 + 0x12);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x14),0x14,"%04X%02X%06X",(uint)uVar1,
                 (uint)*(byte *)(iVar5 + 0x10),*(uint *)(iVar5 + 0xc));
      }
      uVar4 = (uint)*(byte *)(param_1 + 4);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffc8c,0x2ff978,iVar3 + 0x14,uVar4);
    }
    if (*(char *)(param_1 + 4) == ' ') {
      if (*(ushort *)(param_1 + 6) != 0) {
        map_handle_msg_data(iVar5 + 0xd0,*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 6),
                            *(undefined2 *)(param_1 + 8));
      }
    }
    else {
      ap_send_map_get_message_fail(iVar5 + 0xc);
    }
    if (iVar2 == __stack_chk_guard) {
      map_parse_reset(iVar5 + 0xd0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
