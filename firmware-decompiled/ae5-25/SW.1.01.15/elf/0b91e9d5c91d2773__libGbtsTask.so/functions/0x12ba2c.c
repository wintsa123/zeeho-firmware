// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 is_hfp_call_by_addr、set_clcc_numberlist_status、CsrPmemAlloc、CsrSchedMessagePut、ap_is_log_enable，使用字符串 "clcc ok not answer,must wait 1 sec"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0012ba2c
// 地址：0x12ba2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0012ba2c(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  char *pcVar4;
  int iVar5;
  bool bVar6;

  uVar1 = __stack_chk_guard;
  param_1 = param_1 & 0xff;
  if (param_1 < 3) {
    iVar5 = hfAppInstData + param_1 * 0x3b0;
    *(undefined4 *)(iVar5 + 0x240) = 0;
    iVar2 = is_hfp_call_by_addr(iVar5 + 8);
    if (iVar2 != 0) {
      if (*(char *)(iVar5 + 0x25d) == '\0') {
        set_clcc_numberlist_status(param_1);
        *(undefined1 *)(iVar5 + 0x25d) = 1;
        puVar3 = (undefined2 *)CsrPmemAlloc(8);
        *puVar3 = 0xd;
        bVar6 = uVar1 == __stack_chk_guard;
        *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar5 + 0x2c);
        if (bVar6) {
          CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e);
          return;
        }
      }
      else {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"clcc ok not answer,must wait 1 sec");
        }
        if (uVar1 == __stack_chk_guard) {
          hfp_send_clcc(1000,param_1);
          return;
        }
      }
      goto LAB_0012bb48;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (uVar1 == __stack_chk_guard) {
        pcVar4 = "hfp_send_clcc no call return";
        param_1 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
      goto LAB_0012bb48;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (uVar1 == __stack_chk_guard) {
        pcVar4 = "hfp_send_clcc unknown connection:%d";
LAB_000dff8c:
        __android_log_print(6,&DAT_002fd634,pcVar4,param_1);
        return;
      }
      goto LAB_0012bb48;
    }
  }
  if (uVar1 == __stack_chk_guard) {
    return;
  }
LAB_0012bb48:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
