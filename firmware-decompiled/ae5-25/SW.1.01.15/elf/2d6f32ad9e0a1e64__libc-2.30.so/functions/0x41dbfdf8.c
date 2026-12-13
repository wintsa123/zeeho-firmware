// 功能：功能未能确认；通过 iVar1 + 0x10 处的函数指针间接调用。
// 名称：FUN_41dbfdf8
// 地址：0x41dbfdf8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dbfdf8(int param_1)

{
  int iVar1;

  FUN_41dbfc9c();
  iVar1 = *(int *)(param_1 + 0x98);
  if (iVar1 + 0xbe1a03f8U < 0x5e8) {
                    /* WARNING: Could not recover jumptable at 0x41dbfe1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x10))(param_1);
    return;
  }
  FUN_41dbf290();
                    /* WARNING: Could not recover jumptable at 0x41dbfe2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x10))(param_1);
  return;
}
