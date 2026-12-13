// 功能：功能未能确认；函数体调用了 FUN_0002e0ee。
// 名称：FUN_0008e08a
// 地址：0x8e08a
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0008e08a(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_0002e0ee(param_2,param_1 + 8);
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = *(int *)(param_2 + 4) != 0;
  }
  return bVar2;
}
