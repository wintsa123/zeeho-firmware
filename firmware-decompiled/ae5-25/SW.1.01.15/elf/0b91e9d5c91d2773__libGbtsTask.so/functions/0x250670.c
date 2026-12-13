// 功能：从输入缓冲区逐字段反序列化 CsrBtSppActivateReq 消息。
// 名称：CsrBtSppActivateReqDes
// 地址：0x250670
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined1 * CsrBtSppActivateReqDes(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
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
  CsrUint16Des(puVar1,param_1,&local_28);
  CsrUint16Des(puVar1 + 2,param_1,&local_28);
  CsrUint16Des(puVar1 + 4,param_1,&local_28);
  CsrUint8Des(puVar1 + 6,param_1,&local_28);
  CsrMemCpyDes(puVar1 + 8,param_1,&local_28,4);
  CsrCharStringDes(puVar1 + 8,param_1,&local_28);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar1;
}
