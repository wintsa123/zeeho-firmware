// 功能：功能未能确认；函数体调用了 FUN_0001b038。
// 名称：FUN_0001b094
// 地址：0x1b094
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001b094(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 8);
  FUN_0001b038(uVar1);
  (*DAT_00075874)(uVar1);
  return;
}
