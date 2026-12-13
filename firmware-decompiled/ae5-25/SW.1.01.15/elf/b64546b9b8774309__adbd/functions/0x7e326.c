// 功能：功能未能确认；函数体调用了 FUN_0008118a、FUN_00080c5e。
// 名称：FUN_0007e326
// 地址：0x7e326
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e326(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008118a(param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00080c5e(*(undefined4 *)(param_1 + 0x14),iVar1);
  }
  return uVar2;
}
