// 功能：功能未能确认；函数体调用了 FUN_415493b2、FUN_415492fe。
// 名称：FUN_415493c4
// 地址：0x415493c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415493c4(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;

  FUN_415493b2(param_1 + 1);
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return;
  }
  uVar1 = *(ushort *)(param_1 + 4);
  for (uVar2 = 0; (uVar2 & 0xffff) < (uint)uVar1; uVar2 = uVar2 + 1) {
    FUN_415493b2(iVar3 + uVar2 * 0x10);
  }
  FUN_415492fe(iVar3);
  return;
}
