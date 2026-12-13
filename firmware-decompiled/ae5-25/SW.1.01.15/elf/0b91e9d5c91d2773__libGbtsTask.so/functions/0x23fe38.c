// 功能：从输入缓冲区逐字段反序列化 CsrBtPacPullVcardEntryCfm 消息。
// 名称：CsrBtPacPullVcardEntryCfmDes
// 地址：0x23fe38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * CsrBtPacPullVcardEntryCfmDes(undefined4 param_1)

{
  void *pvVar1;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x14);
  pvVar1 = memset(pvVar1,0,0x14);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 2,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 3,param_1,&local_20,0x10);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
