// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListSearch、FUN_002d54d0，使用字符串 "%s ..."，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_002d5d20
// 地址：0x2d5d20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d5d20(Elf32_Ehdr *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined1 local_3d;
  Elf32_Ehdr *local_3c;
  undefined2 local_38;
  undefined2 local_36;
  Elf32_Ehdr *local_34;
  undefined4 local_30;
  int local_2c;

  local_3d = 10;
  local_2c = __stack_chk_guard;
  local_38 = 0;
  local_36 = 0x2e;
  local_3c = param_1;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s  ...","csrBtGattPrivatePeripheralRestoreHandler");
  }
  pbVar4 = param_1[1].e_ident_pad + 3;
  local_30._0_1_ = param_1->e_ident_magic_num;
  local_30._1_1_ = param_1->e_ident_magic_str[0];
  local_30._2_1_ = param_1->e_ident_magic_str[1];
  local_30._3_1_ = param_1->e_ident_magic_str[2];
  local_34 = &Elf32_Ehdr_00010000;
  iVar1 = CsrCmnListSearch(pbVar4,CsrBtGattConnInstFindBtConnGattId,&local_34);
  iVar2 = CsrCmnListSearch(pbVar4,CsrBtGattConnInstFindFromState,&local_3d);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"%s step 4","csrBtGattPrivatePeripheralRestoreHandler");
      }
      FUN_002d54d0(param_1,0x10000);
    }
    else {
      local_30 = CONCAT22(local_30._2_2_,4);
      local_34 = param_1;
      iVar2 = CsrCmnListSearch(&param_1->e_ehsize,CsrBtGattAppIsProcedureMaskSet,&local_34);
      if (iVar2 == 0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s step 3","csrBtGattPrivatePeripheralRestoreHandler"
                             );
        }
        iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,0xf,&local_3c,iVar1,1);
        if (iVar2 == 0) {
          CsrStateEventExceptionWithInfo
                    ("GATT FSM invalid state",0,0xf,*(undefined2 *)(iVar1 + 8),
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                     ,0x959);
        }
      }
      else {
        *(ushort *)(*(int *)&param_1->e_ident_class + 0x54) =
             *(ushort *)(*(int *)&param_1->e_ident_class + 0x54) & 0xf7f7;
        CsrBtGattModifyAdvertiseProcedure(param_1,0,0,2,0);
      }
    }
  }
  else {
    if (iVar1 == 0) {
      iVar1 = CsrCmnListElementAddLast(pbVar4,0x54);
      uVar3 = *(undefined4 *)param_1;
      *(undefined4 *)(iVar1 + 0x20) = 0x10000;
      *(undefined4 *)(iVar1 + 0x24) = uVar3;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s step 1","csrBtGattPrivatePeripheralRestoreHandler");
    }
    iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,5,&local_3c,iVar1,1);
    if (iVar2 == 0) {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,5,*(undefined2 *)(iVar1 + 8),
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                 ,0x939);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
