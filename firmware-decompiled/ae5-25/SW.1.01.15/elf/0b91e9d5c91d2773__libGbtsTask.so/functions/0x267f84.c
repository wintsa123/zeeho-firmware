// 功能：实现 dm_sm_hci_user_confirmation_request：处理相关业务逻辑；调用 tbdaddr_copy_from_public_bd_addr、dm_acl_find_by_tbdaddr_acl_type、FUN_00264fec、ap_is_log_enable、get_log_level，使用字符串 "%s dm_sm_user_conf_decide:%d"，并访问全局量 LAB_002680d8，根据条件分支处理。
// 名称：dm_sm_hci_user_confirmation_request
// 地址：0x267f84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_user_confirmation_request(undefined4 param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  byte bVar5;
  char *pcVar6;
  char cVar7;
  char cVar8;
  ushort uVar9;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [8];
  int local_2c;

  local_2c = __stack_chk_guard;
  tbdaddr_copy_from_public_bd_addr(auStack_38,param_1);
  iVar2 = dm_acl_find_by_tbdaddr_acl_type(auStack_38,0);
  if (((iVar2 == 0) || (*(char *)(iVar2 + 0x4a) == '\n')) ||
     (pcVar6 = *(char **)(iVar2 + 0x54), pcVar6 == (char *)0x0)) {
LAB_002680d8:
    FUN_00264fec(0x42d,auStack_38);
    goto LAB_00268046;
  }
  bVar5 = pcVar6[2] & 7;
  if (((pcVar6[2] & 1U) == 0) && (-1 < (int)((uint)(byte)pcVar6[3] << 0x1f))) {
    if (bVar5 == 1) {
LAB_002680b2:
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s dm_sm_user_conf_decide:%d",
                            "dm_sm_hci_user_confirmation_request",3);
      }
      goto LAB_002680d8;
    }
    iVar2 = dm_sm_auto_accept_just_works();
    if (iVar2 == 0) {
      cVar8 = '\x03';
      cVar7 = '\x03';
      goto LAB_00267fe2;
    }
LAB_00268068:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s dm_sm_user_conf_decide:%d",
                          "dm_sm_hci_user_confirmation_request",2);
    }
    iVar2 = ap_get_module();
    if (iVar2 - 0x8701U < 4) goto LAB_0026807e;
  }
  else {
    cVar7 = *pcVar6;
    cVar8 = pcVar6[1];
    if (bVar5 == 1) {
      if (cVar8 != '\x01' || cVar7 != '\x01') goto LAB_002680b2;
      cVar7 = '\x01';
      cVar8 = '\x01';
LAB_00267fe2:
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s dm_sm_user_conf_decide:%d",
                            "dm_sm_hci_user_confirmation_request",0);
      }
      uVar9 = 4;
    }
    else {
      if ((cVar7 == '\x01') || (iVar2 = dm_sm_auto_accept_just_works(), iVar2 == 0))
      goto LAB_00267fe2;
      if (cVar7 != '\0') goto LAB_00268068;
      iVar2 = ap_is_log_enable();
      uVar9 = 0;
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s dm_sm_user_conf_decide:%d",
                            "dm_sm_hci_user_confirmation_request",1);
      }
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(0x20);
    *puVar3 = 0x3ce;
    uVar4 = dm_acl_get_cod_by_bd_addr(auStack_34);
    *(undefined4 *)(puVar3 + 10) = uVar4;
    uVar4 = *param_2;
    *(char *)(puVar3 + 0xe) = cVar7;
    *(char *)((int)puVar3 + 0x1d) = cVar8;
    *(undefined4 *)(puVar3 + 0xc) = uVar4;
    iVar2 = FUN_00264ce8(auStack_38);
    uVar1 = uVar9;
    if (iVar2 != 0) {
      uVar1 = uVar9 | 1;
    }
    *(undefined4 *)(puVar3 + 8) = 0;
    puVar3[0xf] = uVar1;
    send_dm_sm_common(puVar3,auStack_38);
    iVar2 = ap_get_module();
    if (iVar2 - 0x8701U < 4) {
LAB_0026807e:
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"::call send_hci_user_confirmation_request_reply");
      }
    }
    else if (uVar9 != 0) goto LAB_00268046;
  }
  FUN_00264fec(0x42c,auStack_38);
LAB_00268046:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
