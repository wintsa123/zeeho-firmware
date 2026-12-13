// 功能：功能未能确认；函数体调用了 FUN_0002de4a、FUN_0002043e。
// 名称：FUN_00091484
// 地址：0x91484
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00091484(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0002de4a();
  if (iVar1 == 0) {
    FUN_0002043e();
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00064cb0(*(undefined4 *)(param_1 + 0x14));
    iVar2 = FUN_0008e08a(uVar3,iVar1,0);
    if (iVar2 == 0) {
      FUN_0002043e();
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0002dd30(iVar1);
      FUN_0002ddd4(iVar1);
    }
  }
  return uVar3;
}
