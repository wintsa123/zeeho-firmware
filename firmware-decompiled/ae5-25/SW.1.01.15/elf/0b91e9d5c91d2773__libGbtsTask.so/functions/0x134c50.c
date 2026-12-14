// 功能：实现 gap_read_service：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrSchedMessagePut，使用字符串 "gocgap"，根据条件分支处理，读写参数对象字段。
// 名称：gap_read_service
// 地址：0x134c50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_read_service(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  uVar4 = 0;
  if (gapAppInstData != 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"gocgap","%s","gap_read_service");
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar3 = 0xe;
    puVar3[1] = CSR_BT_GAP_APP_IFACEQUEUE;
    *(undefined4 *)(puVar3 + 2) = param_1;
    *(undefined4 *)(puVar3 + 4) = param_2;
    *(undefined4 *)(puVar3 + 6) = 1;
    *(undefined4 *)(puVar3 + 8) = 0;
    *(undefined4 *)(puVar3 + 10) = 0;
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar3);
    if (param_3 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 1;
      ap_send_uuid = param_3;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
