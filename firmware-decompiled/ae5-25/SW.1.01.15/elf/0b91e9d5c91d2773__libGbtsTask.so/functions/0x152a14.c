// 功能：实现 CsrBtPacPullvCardListCfmSend：设置、写入或发送数据；调用 CsrPmemAlloc、memset、FUN_001527e4、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacPullvCardListCfmSend
// 地址：0x152a14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacPullvCardListCfmSend(undefined2 *param_1,undefined1 param_2)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x38);
  puVar2 = memset(__s,0,0x38);
  *puVar2 = 0x8007;
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_1 + 0xe);
  puVar2[2] = param_1[0xd];
  FUN_001527e4(param_1,(int)puVar2 + 7);
  *(undefined1 *)(puVar2 + 1) = param_2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x122,puVar2);
  return;
}
