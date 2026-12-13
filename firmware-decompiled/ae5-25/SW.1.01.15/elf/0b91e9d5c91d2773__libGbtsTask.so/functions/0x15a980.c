// 功能：功能未能确认；函数体调用了 FUN_00159dc0、FUN_0015a900。
// 名称：FUN_0015a980
// 地址：0x15a980
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015a980(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(ushort *)(param_1 + 0x34) < 3) {
    FUN_00159dc0(param_1,param_2,param_4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0015a900(param_1,param_3,param_4,3);
  return;
}
