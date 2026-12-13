// 功能：功能未能确认；函数体调用了 FUN_00064cb0、FUN_00064d5c。
// 名称：FUN_00091106
// 地址：0x91106
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00091106(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  uVar1 = FUN_00064cb0(*(undefined4 *)(param_2 + 0x14));
  uVar2 = FUN_00064d5c(*(undefined4 *)(param_1 + 0x14));
  uVar3 = FUN_00064d5c(*(undefined4 *)(param_2 + 0x14));
  iVar4 = FUN_0008f274(uVar1,uVar2,uVar3,0);
  if (iVar4 == 0) {
    uVar1 = 1;
  }
  else if (iVar4 == 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
