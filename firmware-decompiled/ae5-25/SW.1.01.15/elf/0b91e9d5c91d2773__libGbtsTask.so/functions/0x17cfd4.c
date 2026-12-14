// 功能：实现 CsrBtHfSendAtBcs：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtHfHsSendCmDataReq，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendAtBcs
// 地址：0x17cfd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendAtBcs(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(10);
  iVar3 = *(int *)(param_1 + 0x28);
  iVar4 = *(int *)(param_1 + 0x20);
  *puVar2 = 0x422b5441;
  puVar2[1] = 0x583d5343;
  *(undefined1 *)(puVar2 + 2) = 0xd;
  *(char *)((int)puVar2 + 7) = *(char *)(iVar4 + iVar3 * 0xe8 + 0xcb) + '0';
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 0x1c;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,9);
  return;
}
