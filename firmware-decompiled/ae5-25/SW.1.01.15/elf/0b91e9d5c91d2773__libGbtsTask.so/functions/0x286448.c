// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：attlib_read_multi_req
// 地址：0x286448
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void attlib_read_multi_req
               (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
               undefined4 *param_5)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined1 *)((int)puVar2 + 7) = 0;
  *(undefined1 *)(puVar2 + 4) = 0;
  *(undefined1 *)((int)puVar2 + 9) = 0;
  *(undefined1 *)(puVar2 + 5) = 0;
  *(undefined1 *)((int)puVar2 + 0xb) = 0;
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  *(undefined4 *)(puVar2 + 4) = param_4;
  *puVar2 = 0x90e;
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
