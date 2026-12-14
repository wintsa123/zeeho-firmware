// 功能：实现 CsrBtPacPullPbCfmSend：设置、写入或发送数据；调用 CsrPmemAlloc、memset、FUN_001527e4、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacPullPbCfmSend
// 地址：0x152828
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacPullPbCfmSend(undefined2 *param_1,undefined1 param_2)

{
  undefined2 uVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar2 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x38);
  puVar3 = memset(__s,0,0x38);
  *puVar3 = 0x8002;
  *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(param_1 + 0xe);
  uVar1 = param_1[0xd];
  *(undefined1 *)(puVar3 + 1) = param_2;
  puVar3[2] = uVar1;
  FUN_001527e4(param_1,(int)puVar3 + 7);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x122,puVar3);
  return;
}
