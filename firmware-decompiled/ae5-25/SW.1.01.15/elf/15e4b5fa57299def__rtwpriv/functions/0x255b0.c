// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_00024630、FUN_00024680、FUN_0000a2b6、FUN_0002498c，操作全局量 DAT_0003ef2c、DAT_0003ef20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000255b0
// 地址：0x255b0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_000255b0(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;

  uVar7 = param_3 + 0xfffU & 0xfffff000;
  iVar8 = param_1 + 8;
  iVar9 = (param_2 - 0x1000) + uVar7;
  FUN_0000a172(iVar8);
  uVar2 = FUN_00024630(param_1,iVar9,0);
  if ((uVar2 == 0) && (uVar2 = FUN_00024680(param_1,iVar9,0), uVar2 == 0)) {
    FUN_0000a2b6(iVar8);
    uVar7 = 0;
  }
  else {
    uVar1 = DAT_0003ef2c;
    uVar7 = (uVar7 - 1) + uVar2 & -uVar7;
    uVar6 = uVar7 - uVar2;
    uVar10 = iVar9 - uVar6;
    uVar11 = uVar2 & ~DAT_0003ef20;
    if (uVar6 != 0) {
      uVar4 = uVar2 - uVar11 >> 0xc;
      iVar5 = uVar4 + (uVar6 >> 0xc);
      iVar9 = (uVar4 - DAT_0003ef2c) * 0xc + uVar11;
      iVar12 = (~DAT_0003ef2c + iVar5) * 0xc + uVar11;
      uVar4 = *(uint *)(iVar9 + 0x20) & 8;
      *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) & 4 | uVar4 | 0xff3;
      *(uint *)(iVar9 + 0x20) = uVar6 | uVar4 | *(uint *)(iVar9 + 0x20) & 4 | 0xff3;
      iVar9 = (iVar5 - uVar1) * 0xc + uVar11;
      *(uint *)(iVar9 + 0x20) = uVar4 | *(uint *)(iVar9 + 0x20) & 4 | 0xff3 | uVar10;
      FUN_0002498c(param_1,uVar2,0,0);
    }
    if (uVar10 != param_2) {
      FUN_00024c80(param_1,uVar11,uVar7,uVar10,param_2,0);
    }
    FUN_00024438(param_1,uVar7,param_2,0,param_4);
    uVar2 = *(uint *)(param_1 + 0x38);
    *(uint *)(param_1 + 0x38) = uVar2 + 1;
    *(uint *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + (uint)(0xfffffffe < uVar2);
    uVar2 = *(uint *)(param_1 + 0x48);
    iVar5 = ((param_2 >> 0xc) + 0x7ffffff) * 0x20;
    puVar3 = (uint *)(*(int *)(param_1 + 0x70) + iVar5);
    *(uint *)(param_1 + 0x48) = uVar2 + 1;
    *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + (uint)(0xfffffffe < uVar2);
    *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + param_2;
    uVar2 = *puVar3;
    *puVar3 = uVar2 + 1;
    puVar3[1] = puVar3[1] + (uint)(0xfffffffe < uVar2);
    iVar9 = *(int *)(param_1 + 0x70) + iVar5;
    uVar2 = *(uint *)(iVar9 + 0x10);
    *(uint *)(iVar9 + 0x10) = uVar2 + 1;
    *(uint *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + (uint)(0xfffffffe < uVar2);
    iVar5 = iVar5 + *(int *)(param_1 + 0x70);
    *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + 1;
    FUN_0000a2b6(iVar8);
    if (param_4 == 0) {
      if (DAT_0003e3d4 == '\0') {
        if (DAT_0003e3f0 == '\0') {
          return uVar7;
        }
        FUN_00008f78(uVar7,0,param_2);
      }
      else {
        FUN_00008f78(uVar7,0xa5,param_2);
      }
    }
  }
  return uVar7;
}
