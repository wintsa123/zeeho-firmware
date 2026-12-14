// 功能：实现 CsrBtAvConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtAvConnectCfmSend、CsrBtAvSdcStartRemoteVersionSearch，使用字符串 "--> BtAvConnectReqHandler GOC_BT_AV_MAX_NUM_C…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtAvConnectReqHandler
// 地址：0x162c4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvConnectReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x774);
  if (*(int *)(param_1 + 0x6f8) == 0) {
    iVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x730) != 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,
                            "--> BtAvConnectReqHandler GOC_BT_AV_MAX_NUM_CONNECTIONS i:%d conState:%d"
                            ,2,*(undefined4 *)(param_1 + 0x768));
      }
      CsrBtAvConnectCfmSend
                (*(undefined2 *)(iVar5 + 2),0,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),
                 0x8005,0x14,0);
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_00162d1c;
    }
    iVar2 = 1;
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"BtAvConnectReqHandler set CONNECTING_S");
  }
  *(undefined2 *)(param_1 + 0x78e) = *(undefined2 *)(iVar5 + 2);
  iVar3 = __stack_chk_guard;
  iVar2 = iVar2 * 0x38 + param_1;
  *(undefined4 *)(iVar2 + 0x6f8) = 1;
  uVar4 = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(iVar2 + 0x6f0) = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(iVar2 + 0x6f4) = uVar4;
  if (iVar1 == iVar3) {
    CsrBtAvSdcStartRemoteVersionSearch
              (param_1,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
    return;
  }
LAB_00162d1c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
