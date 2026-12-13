// 功能：功能未能确认。
// 名称：FUN_00040112
// 地址：0x40112
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040112(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *param_1;
  }
  return uVar1;
}
