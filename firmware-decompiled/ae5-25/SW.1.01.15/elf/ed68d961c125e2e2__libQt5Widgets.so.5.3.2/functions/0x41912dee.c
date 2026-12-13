// 功能：功能未能确认；函数体调用了 FUN_418e70b8、FUN_41913442。
// 名称：FUN_41912dee
// 地址：0x41912dee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41912dee(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  int iVar5;
  int iVar6;
  uint uVar7;

  puVar1 = (uint *)FUN_418e70b8(param_2,0);
  uVar7 = *puVar1;
  if (uVar7 < 4) {
    piVar2 = (int *)FUN_418e70b8(param_2,1);
    iVar6 = *piVar2;
    if (-1 < iVar6) {
      iVar5 = param_1 + uVar7 * 0x20 + 0x14;
      iVar3 = FUN_41913442(iVar5);
      if (iVar6 < iVar3) {
        iVar6 = FUN_4191374c(iVar5,iVar6);
        piVar2 = (int *)FUN_418e70b8(param_2,2);
        iVar3 = *piVar2;
        if (-1 < iVar3) {
          iVar5 = FUN_4191342a(iVar6 + 0x14);
          if (iVar3 < iVar5) {
            uVar4 = FUN_4191380c(iVar6 + 0x14,iVar3,extraout_r2,param_4);
            return uVar4;
          }
        }
      }
    }
  }
  return 0;
}
