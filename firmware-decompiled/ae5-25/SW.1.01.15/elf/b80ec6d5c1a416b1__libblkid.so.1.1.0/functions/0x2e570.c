// 功能：功能未能确认。
// 名称：FUN_0002e570
// 地址：0x2e570
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e570(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x20) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
  }
  return uVar1;
}
