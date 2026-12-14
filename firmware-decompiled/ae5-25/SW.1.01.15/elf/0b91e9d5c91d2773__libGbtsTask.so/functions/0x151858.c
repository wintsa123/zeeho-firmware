// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00151858
// 地址：0x151858
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00151858(int param_1,int param_2)

{
  int iVar1;

  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  if (-1 < param_2 << 0x19) {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xbf;
  }
  if (-1 < param_2 << 0x18) {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0x7f;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
