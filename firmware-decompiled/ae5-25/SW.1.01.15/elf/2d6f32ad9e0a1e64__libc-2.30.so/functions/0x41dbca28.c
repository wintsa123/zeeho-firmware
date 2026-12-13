// 功能：功能未能确认；函数体调用了 FUN_41dbfdf8。
// 名称：FUN_41dbca28
// 地址：0x41dbca28
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dbca28(int param_1)

{
  int iVar1;

  iVar1 = FUN_41dbfdf8();
  if (iVar1 == -1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41dbca42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 0x90) + 0x10))(param_1);
  return;
}
