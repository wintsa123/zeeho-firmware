// 功能：功能未能确认；通过 iVar1 + 0x20 处的函数指针间接调用。
// 名称：FUN_41dbfe34
// 地址：0x41dbfe34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dbfe34(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  FUN_41dbfc9c();
  iVar1 = *(int *)(param_1 + 0x98);
  if (0x5e7 < iVar1 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
                    /* WARNING: Could not recover jumptable at 0x41dbfe66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x20))(param_1,param_2,param_3);
  return;
}
