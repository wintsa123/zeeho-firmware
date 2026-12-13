// 功能：功能未能确认；函数体调用了 FUN_00073d24、FUN_00073d40。
// 名称：FUN_0007088c
// 地址：0x7088c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0007088c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_20 [4];
  int local_1c;

  local_1c = __stack_chk_guard;
  FUN_00073d24(auStack_20,param_1 + 0x14);
  uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(*(int **)(param_1 + 0x10),param_2,0x400);
  FUN_00073d40(auStack_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}
