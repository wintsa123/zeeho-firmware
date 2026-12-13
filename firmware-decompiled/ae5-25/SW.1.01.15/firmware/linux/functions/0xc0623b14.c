// 功能：功能未能确认。
// 名称：netdev_lower_get_next_private
// 地址：0xc0623b14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_lower_get_next_private(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_2;
  if (puVar2 == (undefined4 *)(param_1 + 0x6c)) {
    uVar1 = 0;
  }
  else {
    *param_2 = *puVar2;
    uVar1 = puVar2[-1];
  }
  return uVar1;
}
