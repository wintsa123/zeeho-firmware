// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003fa90
// 地址：0x3fa90
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003fa90(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x3ff00000;
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar1 = __stack_chk_guard;
  *param_1 = param_4;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[1] = param_2;
  param_1[2] = param_3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
