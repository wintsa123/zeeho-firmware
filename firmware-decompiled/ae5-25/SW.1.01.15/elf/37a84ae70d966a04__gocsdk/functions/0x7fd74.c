// 功能：功能未能确认；函数体调用了 FUN_00082110。
// 名称：FUN_0007fd74
// 地址：0x7fd74
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0007fd74(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x2dc) != 0x2a)) {
    return 0xffffffff;
  }
  uVar1 = FUN_00082110();
  return uVar1;
}
