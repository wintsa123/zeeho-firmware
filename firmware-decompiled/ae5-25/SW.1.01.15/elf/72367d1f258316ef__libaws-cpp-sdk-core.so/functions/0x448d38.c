// 功能：功能未能确认；函数体调用了 FUN_00448aba、FUN_00448068。
// 名称：FUN_00448d38
// 地址：0x448d38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00448d38(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x10) + 0x1c) == 2) {
    uVar1 = FUN_00448aba(param_1);
  }
  else {
    FUN_00448068(0x80c);
    uVar1 = 0;
  }
  return uVar1;
}
