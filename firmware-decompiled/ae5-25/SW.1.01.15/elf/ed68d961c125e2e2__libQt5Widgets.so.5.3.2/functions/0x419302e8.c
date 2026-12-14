// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41935018、FUN_41934fd0，操作全局量 LAB_41930336、LAB_4193032a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419302e8
// 地址：0x419302e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_419302e8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar3;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  uVar1 = FUN_41935018(param_2);
  if (uVar1 == 0) {
LAB_41930336:
    uVar4 = 0xffffffff;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x2c);
    uVar4 = *(uint *)(param_2 + 0xc);
    iVar9 = *(int *)(iVar5 + 4);
    if ((int)uVar4 < iVar9) {
      iVar2 = FUN_41934fd0(uVar4 * 0x14 + *(int *)(iVar5 + 0xc) + iVar5,param_2,extraout_r2,
                           *(int *)(iVar5 + 0xc),param_4);
      uVar3 = extraout_r2_00;
      if (iVar2 != 0) {
        return uVar4;
      }
    }
    else {
      uVar4 = iVar9 - 1;
      uVar3 = extraout_r2;
    }
    uVar6 = uVar4;
    uVar8 = uVar1;
LAB_4193032a:
    if (uVar1 == 0) {
      if (uVar8 != 0) goto LAB_4193036a;
      goto LAB_41930336;
    }
    iVar2 = uVar4 * 0x14 + *(int *)(iVar5 + 0xc);
    iVar7 = iVar5 + iVar2;
    iVar2 = FUN_41934fd0(iVar7,param_2,uVar3,iVar2,param_4);
    if (iVar2 == 0) goto LAB_41930356;
    *(uint *)(iVar7 + 0xc) = uVar4;
  }
  return uVar4;
LAB_41930356:
  uVar4 = uVar4 + 1;
  uVar1 = (uint)((int)uVar4 < iVar9);
  uVar3 = extraout_r2_01;
  if (uVar8 != 0) {
LAB_4193036a:
    iVar2 = uVar6 * 0x14 + *(int *)(iVar5 + 0xc);
    iVar7 = iVar5 + iVar2;
    iVar2 = FUN_41934fd0(iVar7,param_2,uVar3,iVar2,param_4);
    if (iVar2 != 0) {
      *(uint *)(iVar7 + 0xc) = uVar6;
      return uVar6;
    }
    uVar6 = uVar6 - 1;
    uVar8 = ~uVar6 >> 0x1f;
    uVar3 = extraout_r2_02;
  }
  goto LAB_4193032a;
}
