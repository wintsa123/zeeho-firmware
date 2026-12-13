// 功能：功能未能确认；函数体调用了 FUN_415492fe、FUN_41549d64。
// 名称：FUN_4153f8ee
// 地址：0x4153f8ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153f8ee(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 != 0) {
    uVar1 = *(ushort *)(param_1 + 4);
    for (uVar2 = 0; (uVar2 & 0xffff) < (uint)uVar1; uVar2 = uVar2 + 1) {
      if (*(int *)(iVar3 + uVar2 * 8) != 0) {
        FUN_415492fe();
        *(undefined4 *)(iVar3 + uVar2 * 8) = 0;
      }
    }
    FUN_415492fe(iVar3);
  }
  FUN_41549d64(param_1 + 1);
  return;
}
