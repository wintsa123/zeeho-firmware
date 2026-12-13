// 功能：功能未能确认。
// 名称：FUN_42017ca8
// 地址：0x42017ca8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42017ca8(int param_1)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x28) == &DAT_42048d58) {
    uVar1 = *(undefined4 *)(param_1 + 0x80);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
