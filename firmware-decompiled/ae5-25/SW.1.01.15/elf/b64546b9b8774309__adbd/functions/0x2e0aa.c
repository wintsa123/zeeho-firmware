// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002e0aa
// 地址：0x2e0aa
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002e0aa(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0002de4a();
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar1 = FUN_0002e0ee(iVar2,param_1);
      if (iVar1 == 0) {
        FUN_0002ddd4(iVar2);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}
