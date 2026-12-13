// 功能：功能未能确认；可见分配内存的操作。
// 名称：att_conn_add
// 地址：0x2785d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_conn_add(int param_1,undefined2 param_2)

{
  int iVar1;
  void *__s;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x44);
  puVar2 = memset(__s,0,0x44);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar2;
    *(undefined2 *)(puVar2 + 1) = param_2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
