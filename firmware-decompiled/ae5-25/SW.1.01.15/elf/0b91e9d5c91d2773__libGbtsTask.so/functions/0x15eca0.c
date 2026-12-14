// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrBtCmL2caDataRes_struct、CsrBtCmPutMessageDownstream、CsrMessageQueuePop、FUN_0015ebe4、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015eca0
// 地址：0x15eca0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015eca0(int param_1)

{
  int iVar1;
  ushort uVar2;
  undefined1 auStack_1a [2];
  int local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x1c) << 0xf < 0) {
    uVar2 = *(ushort *)(param_1 + 0xec);
    if (uVar2 == 0) {
      CsrBtCmL2caDataRes_struct();
      CsrBtCmPutMessageDownstream();
      uVar2 = *(ushort *)(param_1 + 0xec);
    }
    if (uVar2 < *(ushort *)(param_1 + 0xe4)) {
      *(ushort *)(param_1 + 0xec) = uVar2 + 1;
    }
    iVar1 = CsrMessageQueuePop(param_1 + 0xe8,auStack_1a,&local_18);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0xe6) = 0;
    }
    else {
      FUN_0015ebe4(param_1,*(undefined2 *)(local_18 + 8),*(undefined4 *)(local_18 + 0xc));
      CsrPmemFree(local_18);
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
