// 功能：功能未能确认；函数体调用了 FUN_0002e0ee。
// 名称：FUN_0008e0c2
// 地址：0x8e0c2
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0008e0c2(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_0002e0ee(param_2,param_1 + 0x1c);
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = *(int *)(param_1 + 0x20) != 0;
  }
  return bVar2;
}
