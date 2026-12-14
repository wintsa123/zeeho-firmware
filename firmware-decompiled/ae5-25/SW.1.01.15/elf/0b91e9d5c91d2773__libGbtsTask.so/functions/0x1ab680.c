// 功能：实现 CsrBtCmL2caConnectCancelCleanup：清理、释放相关资源或注销对象；调用 CsrBtCmReturnNumOfConnectionsToPeerDevice、CsrBtCmL2caConnectCfmMsgHandler、CsrBtCmDmLocalQueueHandler、CsrBtCmDmWriteLpSettingsAllMsgSend、__stack_chk_fail，操作全局量 LAB_001ab6f6，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caConnectCancelCleanup
// 地址：0x1ab680
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConnectCancelCleanup(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_2 + 0xc);
  iVar2 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                    (param_1,*(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(iVar3 + 0x3c));
  if (iVar2 == 0) {
    CsrBtCmL2caConnectCfmMsgHandler(param_1,param_2,3,0xc);
    if (param_3 != 0) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmDmLocalQueueHandler();
        return;
      }
      goto LAB_001ab6f6;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x1a2) = 0xc;
    *(undefined2 *)(param_1 + 0x1a0) = 3;
    CsrBtCmDmWriteLpSettingsAllMsgSend
              (param_1,*(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(iVar3 + 0x3c),0xff);
    *(undefined4 *)(iVar3 + 4) = 0xf;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001ab6f6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
