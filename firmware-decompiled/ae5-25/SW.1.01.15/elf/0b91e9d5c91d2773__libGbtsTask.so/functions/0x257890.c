// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00257890
// 地址：0x257890
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00257890(void)

{
  int iVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (*(short *)(sdscb + 0x1c) != 0) {
    CsrPmemFree(*(undefined4 *)(sdscb + 0x18));
    iVar1 = sdscb;
    *(undefined4 *)(sdscb + 0x18) = 0;
    *(undefined2 *)(iVar1 + 0x1c) = 0;
    *(undefined2 *)(iVar1 + 0x1e) = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
