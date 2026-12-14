// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、tbdaddr_copy_from_bd_addr、__stack_chk_fail、sm_handle_advertising_report，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0025bb10
// 地址：0x25bb10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025bb10(int param_1)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x2c);
  puVar2 = memset(__s,0,0x2c);
  *puVar2 = 0x19;
  *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)((int)puVar2 + 5) = *(undefined1 *)(param_1 + 4);
  tbdaddr_copy_from_bd_addr(puVar2 + 4,*(undefined1 *)(param_1 + 5),param_1 + 8);
  if (*(byte *)(param_1 + 0x10) - 1 < 0x1f) {
    *(byte *)(puVar2 + 0x10) = *(byte *)(param_1 + 0x10);
    *(undefined4 *)(puVar2 + 0x12) = *(undefined4 *)(param_1 + 0x14);
  }
  bVar3 = iVar1 != __stack_chk_guard;
  *(undefined1 *)(puVar2 + 0x14) = *(undefined1 *)(param_1 + 0x18);
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sm_handle_advertising_report(puVar2);
  return;
}
