// 功能：实现 CsrBtHfSendUpdateCodecSupportedCfm：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：CsrBtHfSendUpdateCodecSupportedCfm
// 地址：0x17c890
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendUpdateCodecSupportedCfm(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x8031;
  puVar3[1] = 0;
  puVar3[2] = 0x10;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar3);
  return;
}
