// 功能：实现 printOutHandshakeResultCode：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "CSR_BT_RESULT_CODE_HIDH_SUCCESS"，并访问全局量 LAB_000dff8c，按多分支选择处理路径。
// 名称：printOutHandshakeResultCode
// 地址：0x100f2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void printOutHandshakeResultCode(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  iVar1 = __stack_chk_guard;
  switch(param_1) {
  case 0:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar3 = "CSR_BT_RESULT_CODE_HIDH_SUCCESS";
LAB_000dff8c:
        __android_log_print(6,&DAT_002fd634,pcVar3);
        return;
      }
      goto LAB_00101088;
    }
    break;
  case 1:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar3 = "CSR_BT_RESULT_CODE_HIDH_NOT_READY";
        goto LAB_000dff8c;
      }
      goto LAB_00101088;
    }
    break;
  case 2:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar3 = "CSR_BT_RESULT_CODE_HIDH_INVALID_REPORT_ID";
        goto LAB_000dff8c;
      }
      goto LAB_00101088;
    }
    break;
  case 3:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar3 = "CSR_BT_RESULT_CODE_HIDH_UNSUPPORTED";
        goto LAB_000dff8c;
      }
      goto LAB_00101088;
    }
    break;
  case 4:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar3 = "CSR_BT_RESULT_CODE_HIDH_INVALID_PARAMETER";
        goto LAB_000dff8c;
      }
      goto LAB_00101088;
    }
    break;
  case 5:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar3 = "CSR_BT_RESULT_CODE_HIDH_UNKNOWN";
        goto LAB_000dff8c;
      }
      goto LAB_00101088;
    }
    break;
  case 6:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar3 = "CSR_BT_RESULT_CODE_HIDH_FATAL";
        goto LAB_000dff8c;
      }
      goto LAB_00101088;
    }
    break;
  default:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar3 = "Unknown result code";
        goto LAB_000dff8c;
      }
      goto LAB_00101088;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00101088:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
