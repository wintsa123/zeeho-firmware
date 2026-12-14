// 功能：实现 gap_set_local_name：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、strlen、__android_log_print、CsrUtf8StrDup，使用字符串 "gocgap"，并访问全局量 DAT_004787d0，根据条件分支处理。
// 名称：gap_set_local_name
// 地址：0x133ab0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int gap_set_local_name(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    uVar3 = strlen(param_1);
  }
  else {
    __android_log_print(4,"gocgap",0x2ffb38,"gap_set_local_name",param_1);
    uVar3 = strlen(param_1);
  }
  iVar2 = gapAppInstData;
  if (uVar3 < 0x33) {
    if (gapAppInstData == 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,"gocgap","gap not start");
      }
    }
    else {
      uVar4 = CsrUtf8StrDup(param_1);
      puVar5 = (undefined2 *)CsrPmemAlloc(8);
      *puVar5 = 0;
      *(undefined4 *)(puVar5 + 2) = uVar4;
      puVar5[1] = CSR_BT_GAP_APP_IFACEQUEUE;
      CsrBtCmMsgTransport();
      CsrUtf8StrCpy(iVar2 + 100,param_1);
    }
    strcpy(defGloballocalName,param_1);
    strncpy((char *)(profile_config_logcal_setting + 0x15c),param_1,0x27);
    iVar2 = __stack_chk_guard;
    if (iVar1 == __stack_chk_guard) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
      iVar1 = config_write("localname",param_1);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar1;
    }
  }
  else {
    iVar6 = ap_is_log_enable();
    iVar2 = 0;
    if ((iVar6 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
      if (iVar1 == __stack_chk_guard) {
        return iVar2;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      iVar1 = __android_log_print(6,"gocgap","%s error, name too long","gap_set_local_name");
      return iVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
