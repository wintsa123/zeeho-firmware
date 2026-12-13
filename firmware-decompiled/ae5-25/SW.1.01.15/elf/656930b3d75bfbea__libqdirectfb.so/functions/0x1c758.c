// 功能：功能未能确认；函数体调用了 FUN_0001c67c。
// 名称：FUN_0001c758
// 地址：0x1c758
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c758(int param_1)

{
  int iVar1;

  while (*(char *)(param_1 + 0x14) == '\0') {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0x18))();
    if (iVar1 == 0) {
      FUN_0001c67c(param_1);
    }
  }
  return;
}
