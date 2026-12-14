// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002e24ac
// 地址：0x2e24ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002e24ac(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x24));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x2c));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x34));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x3c));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x54));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x58));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x4c));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
