// 功能：功能未能确认；函数体调用了 FUN_4150635a。
// 名称：FUN_41506374
// 地址：0x41506374
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41506374(int param_1,int param_2)

{
  undefined4 uVar1;

  if (0 < param_2) {
    *(int *)(param_1 + 0x5c) = param_2 + -1 + *(int *)(param_1 + 0x5c);
    uVar1 = FUN_4150635a();
    *(undefined4 *)(param_1 + 100) = uVar1;
  }
  return;
}
