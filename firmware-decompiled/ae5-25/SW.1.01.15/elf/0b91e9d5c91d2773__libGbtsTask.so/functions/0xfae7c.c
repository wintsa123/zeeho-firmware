// 功能：处理 MapcGetMessageInd。
// 名称：handleMapcGetMessageInd
// 地址：0xfae7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleMapcGetMessageInd(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  iVar2 = __stack_chk_guard;
  iVar3 = getMapcInstanceNumber(mapcAppInstData,*(undefined2 *)(param_1 + 2));
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x2ffc38,0x2ff960,*(undefined2 *)(param_1 + 2));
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
      uVar4 = (uint)*(ushort *)(param_1 + 6);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffcb4,0x2ff960,iVar3 + 0x14,uVar4);
    }
    bVar6 = iVar2 == __stack_chk_guard;
    *(undefined4 *)(iVar5 + 0xd0) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(iVar5 + 0xd4) = *(undefined4 *)(iVar5 + 0x10);
    if (bVar6) {
      map_handle_msg_data((undefined4 *)(iVar5 + 0xd0),
                          (uint)*(ushort *)(param_1 + 4) + *(int *)(param_1 + 8),
                          *(undefined2 *)(param_1 + 6));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
