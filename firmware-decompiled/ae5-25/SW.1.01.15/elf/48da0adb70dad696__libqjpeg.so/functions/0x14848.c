// 功能：功能未能确认；函数体调用了 FUN_000146e8、FUN_00014848。
// 名称：FUN_00014848
// 地址：0x14848
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void FUN_00014848(int param_1)

{
  do {
    FUN_000146e8(param_1 + 0xc);
    FUN_000146e8(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00014848();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
