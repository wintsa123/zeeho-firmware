// 功能：实现 CsrBtScPasskeyResSendEx：设置、写入或发送数据；调用 CsrPmemAlloc、memset、memcpy、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScPasskeyResSendEx
// 地址：0x1888e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScPasskeyResSendEx
               (int param_1,undefined4 param_2,undefined4 param_3,uint param_4,void *param_5,
               undefined1 param_6,undefined1 param_7,undefined1 param_8)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x20);
  *puVar2 = 3;
  *(undefined4 *)(puVar2 + 2) = param_2;
  *(undefined4 *)(puVar2 + 4) = param_3;
  *(undefined1 *)((int)puVar2 + 0xd) = param_6;
  *(undefined1 *)(puVar2 + 6) = param_7;
  *(undefined1 *)((int)puVar2 + 0x1f) = param_8;
  memset((void *)((int)puVar2 + 0xf),0,0x10);
  if (param_1 == 0 || 0x10 < param_4) {
    *(undefined1 *)(puVar2 + 1) = 0;
    *(undefined1 *)(puVar2 + 7) = 0;
  }
  else {
    *(char *)(puVar2 + 7) = (char)param_4;
    *(undefined1 *)(puVar2 + 1) = 1;
    memcpy((void *)((int)puVar2 + 0xf),param_5,param_4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar2);
  return;
}
