// 功能：从输入缓冲区逐字段反序列化 CsrMessage 消息。
// 名称：CsrMessageDes
// 地址：0x2b7280
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrMessageDes(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  uVar1 = CsrPmemAlloc(2);
  local_18 = 0;
  CsrUint16Des(uVar1,param_1,&local_18);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}
