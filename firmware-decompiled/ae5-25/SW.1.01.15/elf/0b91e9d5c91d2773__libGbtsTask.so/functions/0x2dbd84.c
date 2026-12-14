// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtGattStdBtConnIdCfmSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002dbd84
// 地址：0x2dbd84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002dbd84(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_3 == 0 && param_4 == 0x21) {
    param_4 = 0x2e;
  }
  CsrBtGattStdBtConnIdCfmSend
            (0x8037,*(undefined4 *)(param_2 + 0xc),param_3,param_4,*(undefined4 *)(param_2 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
