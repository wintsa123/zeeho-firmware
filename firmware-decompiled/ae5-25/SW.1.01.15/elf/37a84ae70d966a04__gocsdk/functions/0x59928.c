// 功能：功能未能确认；函数体调用了 FUN_00057adc。
// 名称：FUN_00059928
// 地址：0x59928
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00059928(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00057adc(*(undefined4 *)(param_1 + 0x60));
  if (iVar1 == -1) {
    uVar2 = 0x2ee1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
