// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail，操作全局量 DAT_0047f2a8，根据条件分支处理。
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
