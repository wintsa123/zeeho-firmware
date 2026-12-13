// 功能：功能未能确认；函数体调用了 FUN_0802050a、FUN_08012ea0。
// 名称：FUN_0803b0a0
// 地址：0x803b0a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803b0a0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_11 [5];

  local_11[0] = 0;
  iVar1 = FUN_0802050a(param_1,local_11,1);
  if (iVar1 == 0) {
    FUN_08012ea0(0x40013800,local_11[0]);
    FUN_08012ef4(0x40013800,0x307);
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
