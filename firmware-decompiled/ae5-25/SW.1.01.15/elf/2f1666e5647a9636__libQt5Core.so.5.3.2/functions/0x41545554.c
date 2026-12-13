// 功能：功能未能确认；函数体调用了 FUN_41545400、FUN_415492fe。
// 名称：FUN_41545554
// 地址：0x41545554
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41545554(ushort *param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 2);
  if (iVar4 == 0) {
    return;
  }
  uVar1 = *param_1;
  for (uVar2 = 0; (uVar2 & 0xffff) < (uint)uVar1; uVar2 = uVar2 + 1) {
    iVar5 = *(int *)(iVar4 + uVar2 * 4);
    for (iVar3 = 0; param_2 != iVar3; iVar3 = iVar3 + 1) {
      FUN_41545400(iVar3 * 0xc + iVar5);
    }
    if (iVar5 != 0) {
      FUN_415492fe(iVar5);
    }
  }
  FUN_415492fe(iVar4);
  return;
}
