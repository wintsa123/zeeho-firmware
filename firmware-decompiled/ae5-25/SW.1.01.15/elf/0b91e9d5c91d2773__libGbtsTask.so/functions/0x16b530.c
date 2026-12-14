// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtAvrcpDisconnectIndSend、CsrBtAvrcpConnectCfmSend、__stack_chk_fail、CsrBtAvrcpUtilGo2Idle，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0016b530
// 地址：0x16b530
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0016b530(undefined2 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;

  iVar3 = __stack_chk_guard;
  sVar1 = param_1[0xf];
  if (sVar1 == 4) {
    uVar2 = *param_1;
    param_4 = 0x11;
    param_3 = 0x8006;
  }
  else {
    if (sVar1 == 5) {
      CsrBtAvrcpDisconnectIndSend(*param_1,*(undefined1 *)(param_2 + 0x10),param_3,param_4,param_5);
      goto joined_r0x0016b5b0;
    }
    if (sVar1 != 3) {
      CsrBtAvrcpDisconnectIndSend(*param_1,*(undefined1 *)(param_2 + 0x10));
      return;
    }
    uVar2 = *param_1;
  }
  CsrBtAvrcpConnectCfmSend(uVar2,param_2 + 8,0,0xff,0,0,param_3,param_4,0);
joined_r0x0016b5b0:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpUtilGo2Idle(param_1);
  return;
}
