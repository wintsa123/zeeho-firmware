// 功能：功能未能确认。
// 名称：FUN_00021624
// 地址：0x21624
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00021624(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(param_1 + 4) + 0x18) & 0x800) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
