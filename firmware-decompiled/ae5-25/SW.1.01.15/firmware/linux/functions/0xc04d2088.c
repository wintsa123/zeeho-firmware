// 功能：功能未能确认。
// 名称：devpts_get_priv
// 地址：0xc04d2088
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devpts_get_priv(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x5c) + 0x3c) == 0x1cd1) {
    uVar1 = *(undefined4 *)(param_1 + 100);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
