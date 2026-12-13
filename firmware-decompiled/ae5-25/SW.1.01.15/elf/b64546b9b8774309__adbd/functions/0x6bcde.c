// 功能：功能未能确认；函数体调用了 FUN_0003d1ec、FUN_00053548。
// 名称：FUN_0006bcde
// 地址：0x6bcde
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006bcde(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0003d1ec(*(undefined4 *)(param_1 + 4));
  }
  FUN_00053548(0xc,param_1,param_1 + 0x10);
  FUN_0002b000(param_1,0x18);
  FUN_0002a054(param_1);
  return;
}
