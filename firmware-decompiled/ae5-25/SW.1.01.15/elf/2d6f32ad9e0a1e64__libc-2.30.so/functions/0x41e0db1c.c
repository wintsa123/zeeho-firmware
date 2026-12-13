// 功能：功能未能确认；函数体调用了 FUN_41e0dab8。
// 名称：FUN_41e0db1c
// 地址：0x41e0db1c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e0db1c(int param_1,uint param_2)

{
  undefined4 uVar1;

  if ((uint)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) < param_2) {
    uVar1 = FUN_41e0dab8();
    return uVar1;
  }
  return 1;
}
