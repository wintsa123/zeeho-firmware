// 功能：功能未能确认；可见调用方 QProcess::~QProcess。
// 名称：FUN_41579b06
// 地址：0x41579b06
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41579b06(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = FUN_4157951c();
  FUN_41579ac8(uVar1,uVar2);
  return;
}
