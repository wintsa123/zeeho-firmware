// 功能：实现 gap_read_remote_name：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmReadRemoteNameReqSend、__stack_chk_fail，使用字符串 "gocgap"，根据条件分支处理。
// 名称：gap_read_remote_name
// 地址：0x134b54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_read_remote_name(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = 0;
  if (gapAppInstData != 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"gocgap","%s","gap_read_remote_name");
    }
    CsrBtCmReadRemoteNameReqSend(CSR_BT_GAP_APP_IFACEQUEUE,param_1,param_2);
    uVar3 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
