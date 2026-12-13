// 功能：处理 MapcNotificationRegistrationCfm。
// 名称：handleMapcNotificationRegistrationCfm
// 地址：0xfb8f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleMapcNotificationRegistrationCfm(int param_1)

{
  int *piVar1;
  char cVar2;
  ushort uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;

  iVar9 = __stack_chk_guard;
  iVar5 = getMapcInstanceNumber(mapcAppInstData,*(undefined2 *)(param_1 + 2));
  if (iVar5 == 0xff) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,0x2ffc38,0x2ffa44,*(undefined2 *)(param_1 + 2));
    }
    if (iVar9 == __stack_chk_guard) {
      return;
    }
LAB_000fba30:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar7 = iVar5 * 0x1484 + *(int *)(mapcAppInstData + 0xc);
  iVar5 = ap_is_log_enable();
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    cVar2 = *(char *)(param_1 + 4);
  }
  else {
    if (iVar7 == -0xc) {
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar5 + 0x14),"null",4);
      *(undefined1 *)(iVar5 + 0x18) = 0;
    }
    else {
      uVar3 = *(ushort *)(iVar7 + 0x12);
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar5 + 0x14),0x14,"%04X%02X%06X",(uint)uVar3,(uint)*(byte *)(iVar7 + 0x10),
               *(uint *)(iVar7 + 0xc));
    }
    uVar6 = (uint)*(byte *)(param_1 + 4);
    iVar5 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffc8c,0x2ffa44,iVar5 + 0x14,uVar6);
    cVar2 = *(char *)(param_1 + 4);
  }
  if (cVar2 != ' ') {
    if (iVar9 == __stack_chk_guard) {
      ap_send_map_notification_status(iVar7 + 0xc,0);
      return;
    }
    goto LAB_000fba30;
  }
  puVar4 = (uint *)(iVar7 + 0xc);
  ap_send_map_notification_status(puVar4,1);
  if (iVar9 != __stack_chk_guard) goto LAB_000fba30;
  iVar9 = __stack_chk_guard;
  iVar5 = ap_is_log_enable();
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    if (puVar4 != (uint *)0x0) goto LAB_000f8374;
LAB_000f8418:
    iVar5 = (uint)*(byte *)(mapcAppInstData + 10) * 0x1484 + *(int *)(mapcAppInstData + 0xc);
    if (*(uint *)(iVar5 + 4) < 2) {
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,&DAT_002fd634,0x2ffae0,0x2ff690);
        goto LAB_000f839c;
      }
LAB_000f845c:
      puVar4 = (uint *)0x0;
      goto LAB_000f839c;
    }
  }
  else {
    if (puVar4 == (uint *)0x0) {
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar5 + 0x14),"null",4);
      *(undefined1 *)(iVar5 + 0x18) = 0;
    }
    else {
      uVar3 = *(ushort *)(iVar7 + 0x12);
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar5 + 0x14),0x14,"%04X%02X%06X",(uint)uVar3,(uint)*(byte *)(iVar7 + 0x10),
               *puVar4);
    }
    uVar8 = 0x7fff;
    iVar5 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffb10,0x2ff690,iVar5 + 0x14,uVar8);
    if (puVar4 == (uint *)0x0) goto LAB_000f8418;
LAB_000f8374:
    iVar5 = mapc_get_connection_by_addr(puVar4);
    if (iVar5 == 0xff) {
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,0x2ff690);
      }
      goto LAB_000f845c;
    }
    piVar1 = (int *)(mapcAppInstData + 0xc);
    *(char *)(mapcAppInstData + 10) = (char)iVar5;
    iVar5 = iVar5 * 0x1484 + *piVar1;
  }
  *(undefined4 *)(iVar5 + 0xac) = 0x7fff;
  mapcSetNotificationFilter();
  puVar4 = (uint *)0x1;
LAB_000f839c:
  if (iVar9 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar4);
  }
  return;
}
