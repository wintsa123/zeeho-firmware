// 功能：功能未能确认；检查条件 param_1 == 2。
// 名称：FUN_000e5374
// 地址：0xe5374
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e5374(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    return 4;
  }
  if (param_1 == 10) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
