// 功能：实现 CsrBtScDmSmLinkKeyIndRemoteBondingPostLisbonS：设置、写入或发送数据；调用 block、CsrBtScBondReqCancelHandlerAllowReset、CsrBtScStopBondTimer、CsrBtScAclPresent、CsrBtScNotifyUpperBondIndSimple，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtScDmSmLinkKeyIndRemoteBondingPostLisbonS
// 地址：0x185478
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00185404) */

void CsrBtScDmSmLinkKeyIndRemoteBondingPostLisbonS(undefined2 *param_1)

{
  int iVar1;
  undefined1 auStack_18 [4];
  int local_14;

  local_14 = __stack_chk_guard;
  switch(*(undefined1 *)((int)param_1 + 0x2d)) {
  case 0:
  case 8:
    CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
    return;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
    if (*(char *)((int)param_1 + 0x143) == '\x04') {
      *(undefined1 *)((int)param_1 + 0x143) = 6;
      *(undefined1 *)(param_1 + 0xa2) = 1;
      return;
    }
    if (*(char *)((int)param_1 + 0x143) == '\x05') {
      CsrBtScStopBondTimer();
      iVar1 = CsrBtScAclPresent(param_1,*(undefined4 *)(param_1 + 0x24),
                                *(undefined4 *)(param_1 + 0x26),auStack_18);
      if (iVar1 != 0) {
        if (*(char *)(param_1 + 0x43) == '\0') {
          CsrBtScBondReqCancelHandlerAllowReset(param_1);
        }
        else {
          CsrBtScNotifyUpperBondIndSimple(param_1,*param_1,0,0,*(undefined1 *)(param_1 + 0x42));
          CsrBtScPairingSuccessUpdateDeviceReset(param_1);
        }
      }
      if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    break;
  case 9:
    *(undefined1 *)(param_1 + 0x43) = 1;
    *(undefined1 *)(param_1 + 0x42) = 1;
    CsrBtScNotifyUpperBondIndSimple(param_1,param_1[1],0,0,1);
    if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrBtScPairingSuccessUpdateDeviceReset(param_1);
    return;
  }
  return;
}
