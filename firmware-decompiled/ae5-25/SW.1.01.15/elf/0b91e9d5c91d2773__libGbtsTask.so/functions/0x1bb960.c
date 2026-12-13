// 功能：功能未能确认；可见分配内存的操作。
// 名称：FUN_001bb960
// 地址：0x1bb960
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bb960(void)

{
  int iVar1;
  void *__s;
  undefined4 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x34);
  puVar2 = memset(__s,0,0x34);
  bVar3 = iVar1 != __stack_chk_guard;
  *puVar2 = DAT_0047f2a8;
  DAT_0047f2a8 = puVar2;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
