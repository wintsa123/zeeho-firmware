// 功能：功能未能确认；函数体调用了 FUN_0802049a、FUN_08012ef4。
// 名称：FUN_0803add4
// 地址：0x803add4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0803add4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0802049a(0x20000490,param_1,param_2);
  if (iVar1 == 0) {
    FUN_08012ef4(0x40004400,0x307);
  }
  return iVar1;
}
