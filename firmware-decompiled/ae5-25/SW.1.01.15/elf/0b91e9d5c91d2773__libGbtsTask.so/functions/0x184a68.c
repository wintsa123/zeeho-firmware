// 功能：实现 CsrBtScSspNotificationResLocalBondCompleteS：处理相关业务逻辑；调用 block、CsrBtScBondReqCancelHandlerAllowReset、CsrBtScNotifyUpperBondCfm、__stack_chk_fail、CsrBtScPairingSuccessUpdateDeviceReset，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSspNotificationResLocalBondCompleteS
// 地址：0x184a68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00184a5c) */

void CsrBtScSspNotificationResLocalBondCompleteS(short *param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x42) = *(undefined1 *)(iVar4 + 0xd);
  iVar1 = __stack_chk_guard;
  *(undefined1 *)((int)param_1 + 0x85) = *(undefined1 *)(iVar4 + 0xc);
  *(undefined1 *)(param_1 + 0x43) = *(undefined1 *)(iVar4 + 2);
  iVar2 = __stack_chk_guard;
  if ((*(char *)(iVar4 + 2) == '\0') || (*(char *)((int)param_1 + 0x141) == '\x02')) {
    if (iVar1 == __stack_chk_guard) {
      CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    sVar3 = *param_1;
    if (((char)param_1[0xa6] != '\0') && (param_1[0xb6] != -1)) {
      sVar3 = param_1[0xb6];
    }
    *(undefined1 *)((int)param_1 + 0x87) = 0;
    CsrBtScNotifyUpperBondCfm(param_1,sVar3,0,0x21);
    if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrBtScPairingSuccessUpdateDeviceReset(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
