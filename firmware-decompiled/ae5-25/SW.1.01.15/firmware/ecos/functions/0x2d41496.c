// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d40e98、FUN_ram_02d34d38、FUN_ram_02d34e10、FUN_ram_02d40e50，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d41496
// 地址：0x2d41496
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d41496(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_3 == 0) {
    iVar8 = FUN_ram_02d40e98(param_1,param_1,param_4);
    iVar8 = iVar8 + 1;
    iVar7 = FUN_ram_02d40e98(param_2,param_2,param_4);
    iVar7 = iVar7 + 1;
  }
  else {
    iVar7 = 1;
    iVar8 = 1;
    for (iVar6 = 0; iVar6 < param_4; iVar6 = iVar6 + 1) {
      sVar5 = *(short *)(param_1 + iVar6 * 2) >> 1;
      sVar1 = *(short *)(param_2 + iVar6 * 2) >> 1;
      iVar3 = (int)(short)(sVar1 + sVar5);
      iVar4 = (int)(short)(sVar5 - sVar1);
      iVar8 = iVar8 + iVar3 * iVar3;
      iVar7 = iVar7 + iVar4 * iVar4;
    }
  }
  sVar1 = FUN_ram_02d34d38(iVar8);
  iVar8 = (int)sVar1;
  sVar1 = FUN_ram_02d34d38(iVar7);
  iVar7 = (int)sVar1;
  if (iVar7 < iVar8) {
    iVar6 = FUN_ram_02d34e10(iVar8);
    uVar2 = FUN_ram_02d34e10(iVar8);
    iVar3 = (iVar7 << 0xf) >> 0x10;
    iVar8 = FUN_ram_02d34e10(iVar8);
    iVar8 = ((int)(iVar3 * (uint)uVar2) >> 0xf) + iVar3 * (iVar6 >> 0x10) * 2 +
            ((int)((iVar7 << 0xf & 0xffffU) * (iVar8 >> 0x10)) >> 0xf);
    if (0x7ffe < iVar8) {
      iVar8 = 0x7fff;
    }
    iVar8 = FUN_ram_02d40e50((int)(short)iVar8);
    sVar1 = (short)(iVar8 >> 1);
  }
  else {
    iVar6 = FUN_ram_02d34e10(iVar7);
    uVar2 = FUN_ram_02d34e10(iVar7);
    iVar3 = (iVar8 << 0xf) >> 0x10;
    iVar7 = FUN_ram_02d34e10(iVar7);
    iVar8 = ((int)(iVar3 * (uint)uVar2) >> 0xf) + iVar3 * (iVar6 >> 0x10) * 2 +
            ((int)((iVar8 << 0xf & 0xffffU) * (iVar7 >> 0x10)) >> 0xf);
    if (0x7ffe < iVar8) {
      iVar8 = 0x7fff;
    }
    iVar8 = FUN_ram_02d40e50((int)(short)iVar8);
    sVar1 = 0x6488 - (short)(iVar8 >> 1);
  }
  return sVar1 * 0x517d >> 0xf;
}
