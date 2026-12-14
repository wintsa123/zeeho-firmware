// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00150094、sbcCalcCRC、__stack_chk_fail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00150340
// 地址：0x150340
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00150340(int param_1,short param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = FUN_00150094(*(undefined4 *)(param_1 + 0x10));
  sbcCalcCRC((int)param_2,uVar2,param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}
