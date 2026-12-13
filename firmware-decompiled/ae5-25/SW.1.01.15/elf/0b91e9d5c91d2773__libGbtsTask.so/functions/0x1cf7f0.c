// 功能：从输入缓冲区逐字段反序列化 CsrBtAvSetConfigurationReq 消息。
// 名称：CsrBtAvSetConfigurationReqDes
// 地址：0x1cf7f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvSetConfigurationReqDes(undefined4 param_1)

{
  undefined1 *puVar1;
  void *pvVar2;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  puVar1 = (undefined1 *)CsrPmemAlloc(0xc);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  CsrUint16Des(puVar1,param_1,&local_20);
  CsrUint8Des(puVar1 + 2,param_1,&local_20);
  CsrUint8Des(puVar1 + 3,param_1,&local_20);
  CsrUint8Des(puVar1 + 4,param_1,&local_20);
  CsrUint8Des(puVar1 + 5,param_1,&local_20);
  CsrUint16Des(puVar1 + 6,param_1,&local_20);
  CsrMemCpyDes(puVar1 + 8,param_1,&local_20,4);
  if (*(short *)(puVar1 + 6) == 0) {
    *(undefined4 *)(puVar1 + 8) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc();
    pvVar2 = memset(pvVar2,0,(uint)*(ushort *)(puVar1 + 6));
    *(void **)(puVar1 + 8) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,*(undefined2 *)(puVar1 + 6));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar1);
  }
  return;
}
