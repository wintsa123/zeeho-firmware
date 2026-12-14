// 功能：实现 CsrBtHfAtCopsSetCommandSend：设置、写入或发送数据；调用 CsrStrDup、__stack_chk_fail、CsrBtHfHsSendCmDataReq，使用字符串 "AT+COPS=X,X\r"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfAtCopsSetCommandSend
// 地址：0x17dba0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAtCopsSetCommandSend(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrStrDup("AT+COPS=X,X\r");
  *(undefined1 *)(iVar2 + 8) = param_2;
  *(undefined1 *)(iVar2 + 10) = param_3;
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0x84) + 1) =
       1;
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 0xf;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,0xc,iVar2);
  return;
}
