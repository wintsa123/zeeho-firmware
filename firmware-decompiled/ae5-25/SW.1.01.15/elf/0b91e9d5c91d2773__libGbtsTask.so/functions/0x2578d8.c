// 功能：内部函数：作为内部辅助例程执行数据处理；调用 L2CA_DataWriteReqEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002578d8
// 地址：0x2578d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002578d8(void)

{
  int iVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (*(char *)(sdscb + 0x26) == '\0') {
    L2CA_DataWriteReqEx(*(undefined2 *)(sdscb + 0x10),*(undefined2 *)(sdscb + 0x24),
                        *(undefined4 *)(sdscb + 0x20),0);
    iVar1 = sdscb;
    *(undefined4 *)(sdscb + 0x20) = 0;
    *(undefined1 *)(iVar1 + 0x26) = 1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
