// 功能：功能未能确认；函数体调用了 FUN_4153f890、FUN_415492fe。
// 名称：FUN_4153f8c0
// 地址：0x4153f8c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153f8c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  uint uVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 != 0) {
    uVar1 = *(ushort *)(param_1 + 4);
    for (uVar2 = 0; (uVar2 & 0xffff) < (uint)uVar1; uVar2 = uVar2 + 1) {
      FUN_4153f890(iVar3 + uVar2 * 8);
    }
    FUN_415492fe(iVar3);
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  FUN_41549d64(param_1 + 1,param_2,param_3,param_4);
  return;
}
