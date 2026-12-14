// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00162288
// 地址：0x162288
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00162288(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = CsrPmemAlloc(0xf8);
  *(undefined2 *)(iVar3 + 0xf0) = 0;
  iVar4 = 0;
  do {
    *(undefined2 *)(iVar3 + iVar4) = 0;
    iVar2 = __stack_chk_guard;
    iVar4 = iVar4 + 0x18;
  } while (iVar4 != 0xf0);
  *(undefined4 *)(iVar3 + 0xf4) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
