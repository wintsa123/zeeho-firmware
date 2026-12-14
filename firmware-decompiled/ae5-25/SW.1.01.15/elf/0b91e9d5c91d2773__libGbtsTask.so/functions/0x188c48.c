// 功能：实现 CsrBtScDatabaseCfmSend：设置、写入或发送数据；调用 CsrPmemAlloc、memcpy、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDatabaseCfmSend
// 地址：0x188c48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDatabaseCfmSend
               (undefined4 param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4,
               undefined1 param_5,byte param_6,void *param_7,undefined2 param_8,undefined1 param_9)

{
  int iVar1;
  undefined2 *puVar2;
  void *__dest;
  undefined4 uVar3;
  uint __n;

  iVar1 = __stack_chk_guard;
  __n = (uint)param_6;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x1c);
  *puVar2 = 0x8016;
  uVar3 = param_2[1];
  *(undefined4 *)(puVar2 + 2) = *param_2;
  *(undefined4 *)(puVar2 + 4) = uVar3;
  *(undefined1 *)(puVar2 + 6) = param_3;
  *(undefined1 *)((int)puVar2 + 0xd) = param_4;
  puVar2[7] = param_8;
  *(undefined1 *)(puVar2 + 9) = param_5;
  *(undefined1 *)(puVar2 + 0xc) = param_9;
  *(byte *)((int)puVar2 + 0x13) = param_6;
  puVar2[8] = 0x21;
  if (__n == 0) {
    *(undefined4 *)(puVar2 + 10) = 0;
  }
  else {
    __dest = (void *)CsrPmemAlloc(__n);
    *(void **)(puVar2 + 10) = __dest;
    memcpy(__dest,param_7,__n);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x102,puVar2);
  return;
}
