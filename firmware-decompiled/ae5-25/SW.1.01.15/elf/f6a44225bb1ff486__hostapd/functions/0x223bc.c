// 功能：功能未能确认；函数体调用了 FUN_00027d9a、FUN_00033bd0。
// 名称：FUN_000223bc
// 地址：0x223bc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000223bc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_2;
  iVar1 = FUN_00027d9a();
  if (((iVar1 == 0) || (*(int *)(*(int *)(param_1 + 8) + 0x2c0) == 0)) ||
     ((int)((uint)*(byte *)(iVar1 + 0x4f) << 0x1e) < 0)) {
    return;
  }
  FUN_00033bd0(param_1,param_2,1,2,"disconnected due to excessive missing ACKs",uVar2);
  FUN_0002394a(param_1,param_2,0x22);
  FUN_00028530(param_1,iVar1,0x22);
  return;
}
