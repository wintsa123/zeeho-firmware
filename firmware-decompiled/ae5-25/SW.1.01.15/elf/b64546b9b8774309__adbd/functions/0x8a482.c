// 功能：功能未能确认；函数体调用了 FUN_0002da22、FUN_0002d698。
// 名称：FUN_0008a482
// 地址：0x8a482
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a482(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002da22(param_1,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(param_1 + 0xc) == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_0002d698(param_1,param_1,param_4);
  }
  return uVar2;
}
