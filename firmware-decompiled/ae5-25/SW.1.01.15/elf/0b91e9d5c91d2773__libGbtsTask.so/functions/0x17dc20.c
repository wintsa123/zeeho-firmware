// 功能：实现 CsrBtHfAtCopsQuerySend：查询、读取或获取所需数据；调用 CsrStrDup、__stack_chk_fail、CsrBtHfHsSendCmDataReq，使用字符串 "AT+COPS?\r"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfAtCopsQuerySend
// 地址：0x17dc20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAtCopsQuerySend(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrStrDup("AT+COPS?\r");
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0x84) + 1) =
       1;
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 0xe;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,9,uVar2);
  return;
}
