// 功能：实现 CsrBtHfAtStatusIndValueSend：设置、写入或发送数据；调用 CsrStrDup、__stack_chk_fail、CsrBtHfHsSendCmDataReq，操作全局量 DAT_00313f44，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfAtStatusIndValueSend
// 地址：0x17dfd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAtStatusIndValueSend(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrStrDup(&DAT_00313f44);
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,9,uVar2);
  return;
}
