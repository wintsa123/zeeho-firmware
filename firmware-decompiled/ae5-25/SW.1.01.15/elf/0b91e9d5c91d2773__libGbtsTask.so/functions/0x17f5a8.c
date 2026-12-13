// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xb4 处的操作。
// 名称：CsrSppAmInitCfm
// 地址：0x17f5a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSppAmInitCfm(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((*(short *)(*(int *)(param_1 + 0x4c) + 2) == 0) &&
     (*(short *)(*(int *)(param_1 + 0x4c) + 4) == -1)) {
    *(undefined4 *)(param_1 + 0xb4) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0xb4) = 2;
  }
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
