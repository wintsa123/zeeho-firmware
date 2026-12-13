// 功能：处理 MapcSetFolderCfm。
// 名称：handleMapcSetFolderCfm
// 地址：0xfa034
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleMapcSetFolderCfm(int param_1)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;

  iVar10 = __stack_chk_guard;
  iVar6 = getMapcInstanceNumber(mapcAppInstData,*(undefined2 *)(param_1 + 2));
  if (iVar6 == 0xff) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,0x2ffc38,0x2ff7fc,*(undefined2 *)(param_1 + 2));
    }
LAB_000fa092:
    if (iVar10 == __stack_chk_guard) {
      return;
    }
LAB_000fa182:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar11 = iVar6 * 0x1484 + *(int *)(mapcAppInstData + 0xc);
  iVar6 = ap_is_log_enable();
  if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
    cVar3 = *(char *)(param_1 + 4);
  }
  else {
    if (iVar11 == -0xc) {
      iVar6 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar6 + 0x14),"null",4);
      *(undefined1 *)(iVar6 + 0x18) = 0;
    }
    else {
      uVar4 = *(ushort *)(iVar11 + 0x12);
      iVar6 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar6 + 0x14),0x14,"%04X%02X%06X",(uint)uVar4,(uint)*(byte *)(iVar11 + 0x10)
               ,*(uint *)(iVar11 + 0xc));
    }
    uVar8 = (uint)*(byte *)(param_1 + 4);
    iVar6 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffc8c,0x2ff7fc,iVar6 + 0x14,uVar8);
    cVar3 = *(char *)(param_1 + 4);
  }
  iVar6 = __stack_chk_guard;
  if (cVar3 != ' ') {
    if (iVar10 == __stack_chk_guard) {
      if (0 < DAT_0047a7a4) {
        iVar10 = 0;
        puVar9 = arry_app_callback;
        do {
          if (*(code **)(puVar9 + 0x1ac) == (code *)0x0) {
            iVar10 = ap_is_log_enable();
            if ((iVar10 == 0) || (iVar10 = get_log_level(), iVar10 < 1)) {
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar2 = (code *)software_udf(0xff,0xf4a24);
              (*pcVar2)();
            }
            __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fedac);
            uRam00000000 = 0;
                    /* WARNING: Does not return */
            pcVar2 = (code *)software_udf(0xff,0xf4a48);
            (*pcVar2)();
          }
          iVar10 = iVar10 + 1;
          (**(code **)(puVar9 + 0x1ac))(iVar11 + 0xc);
          puVar9 = puVar9 + 0x1d4;
        } while (iVar10 < DAT_0047a7a4);
      }
      if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    goto LAB_000fa182;
  }
  puVar12 = (undefined4 *)(iVar11 + 0xc);
  ap_send_map_change_folder_success(puVar12,*(undefined4 *)(iVar11 + 0x30));
  iVar7 = strcmp(*(char **)(iVar11 + 0x30),"/telecom");
  iVar6 = __stack_chk_guard;
  if (iVar7 != 0) goto LAB_000fa092;
  if (iVar10 != __stack_chk_guard) goto LAB_000fa182;
  iVar10 = ap_is_log_enable();
  if ((iVar10 == 0) || (iVar10 = get_log_level(), iVar10 < 2)) {
    if (puVar12 != (undefined4 *)0x0) goto LAB_000f97a4;
LAB_000f9846:
    iVar7 = (uint)*(byte *)(mapcAppInstData + 10) * 0x1484;
    iVar11 = *(int *)(mapcAppInstData + 0xc) + iVar7;
    iVar10 = mapcAppInstData;
    if (*(uint *)(iVar11 + 4) < 2) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        __android_log_print(6,&DAT_002fd634,0x2ffae0,0x2ff790);
      }
      iVar11 = *(int *)(mapcAppInstData + 0xc) + iVar7;
      iVar10 = mapcAppInstData;
    }
  }
  else {
    if (puVar12 == (undefined4 *)0x0) {
      iVar10 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar10 + 0x14),"null",4);
      *(undefined1 *)(iVar10 + 0x18) = 0;
    }
    else {
      uVar4 = *(ushort *)(iVar11 + 0x12);
      iVar10 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar10 + 0x14),0x14,"%04X%02X%06X",(uint)uVar4,
               (uint)*(byte *)(iVar11 + 0x10),*puVar12);
    }
    iVar10 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s",0x2ff790,iVar10 + 0x14);
    if (puVar12 == (undefined4 *)0x0) goto LAB_000f9846;
LAB_000f97a4:
    iVar11 = mapc_get_connection_by_addr(puVar12);
    iVar10 = mapcAppInstData;
    if (iVar11 == 0xff) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,0x2ff790);
      }
      uVar5 = 0;
      goto LAB_000f97ca;
    }
    piVar1 = (int *)(mapcAppInstData + 0xc);
    *(char *)(mapcAppInstData + 10) = (char)iVar11;
    iVar11 = iVar11 * 0x1484 + *piVar1;
  }
  mapcChangeFolder(iVar10,iVar11,0x2ffcb0);
  uVar5 = 1;
LAB_000f97ca:
  if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
