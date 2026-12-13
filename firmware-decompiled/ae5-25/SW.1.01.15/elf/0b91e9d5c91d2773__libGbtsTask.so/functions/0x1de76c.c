// 功能：从输入缓冲区逐字段反序列化 CsrBtCmLeWhitelistSetReq 消息。
// 名称：CsrBtCmLeWhitelistSetReqDes
// 地址：0x1de76c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeWhitelistSetReqDes(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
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
  CsrUint16Des(puVar1 + 2,param_1,&local_20);
  CsrUint16Des(puVar1 + 4,param_1,&local_20);
  CsrMemCpyDes(puVar1 + 8,param_1,&local_20,4);
  if (*(int *)(puVar1 + 8) != 0) {
    puVar2 = (undefined1 *)CsrPmemAlloc(0xc);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    *(undefined1 **)(puVar1 + 8) = puVar2;
    CsrUint8Des(puVar2,param_1,&local_20);
    CsrUint32Des(*(int *)(puVar1 + 8) + 4,param_1,&local_20);
    CsrUint8Des(*(int *)(puVar1 + 8) + 8,param_1,&local_20);
    CsrUint16Des(*(int *)(puVar1 + 8) + 10,param_1,&local_20);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar1);
  }
  return;
}
