// 功能：功能未能确认；函数体调用了 FUN_0002e0ee。
// 名称：FUN_000a20a8
// 地址：0xa20a8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a20a8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002e0ee(param_1 + 0x48,param_2 + 0x48);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0002e0ee(param_1 + 0x74,param_2 + 0x74);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_0002e0ee(param_1 + 0x88,param_2 + 0x88);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
