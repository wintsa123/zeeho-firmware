// 功能：功能未能确认；函数体调用了 FUN_000e2c18。
// 名称：FUN_000de1d4
// 地址：0xde1d4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000de1d4(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = FUN_000e2c18(param_1,0x2f), iVar1 != 0)) {
    param_1 = iVar1 + 1;
  }
  return param_1;
}
