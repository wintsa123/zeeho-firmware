// 功能：功能未能确认；可见对 CsrPmemAlloc、tbdaddr_copy 的调用。
// 名称：attlib_connect_req
// 地址：0x285d38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void attlib_connect_req(undefined2 param_1,undefined4 param_2,short param_3,ushort param_4,
                       undefined4 *param_5)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar2 = memset(__s,0,0x14);
  puVar2[1] = param_1;
  *puVar2 = 0x905;
  puVar2[8] = param_4 | param_3 << 2;
  tbdaddr_copy(puVar2 + 2,param_2);
  if (param_5 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(ATT_IFACEQUEUE,0x12,puVar2);
      return;
    }
  }
  else {
    *param_5 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
