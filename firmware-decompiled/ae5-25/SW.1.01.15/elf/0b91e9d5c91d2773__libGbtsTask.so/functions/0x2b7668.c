// 功能：从输入缓冲区逐字段反序列化 CsrMessageCsrUint16CsrUint16 消息。
// 名称：CsrMessageCsrUint16CsrUint16Des
// 地址：0x2b7668
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int CsrMessageCsrUint16CsrUint16Des(undefined4 param_1)

{
  int iVar1;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = CsrPmemAlloc(6);
  local_20 = 0;
  CsrUint16Des(iVar1,param_1,&local_20);
  CsrUint16Des(iVar1 + 2,param_1,&local_20);
  CsrUint16Des(iVar1 + 4,param_1,&local_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar1;
}
