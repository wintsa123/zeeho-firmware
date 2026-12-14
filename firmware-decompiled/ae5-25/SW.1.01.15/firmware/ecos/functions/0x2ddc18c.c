// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc0、0xfffffff、0xffff。
// 名称：FUN_ram_02ddc18c
// 地址：0x2ddc18c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddc18c(uint param_1,uint param_2,undefined2 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  uVar2 = param_2 + 1 >> 1;
  uVar9 = param_1 * 0x10 + 0x3f;
  uVar8 = uVar2 * 0x10 + 0x3f;
  uVar12 = uVar9 & 0xffffffc0;
  uVar10 = param_2 * 0x10 + 0x3f;
  uVar1 = (param_1 & 0xfffffff) * 8 + 0x3f;
  uVar4 = (param_2 & 0xfffffff) * 8 + 0x3f;
  uVar3 = (uVar2 & 0xfffffff) * 8 + 0x3f;
  uVar11 = uVar1 & 0xffffffc0;
  uVar5 = (uVar8 & 0xffffffc0) * uVar12 >> 10 & 0xffff;
  uVar2 = uVar12 * (uVar10 & 0xffffffc0) >> 10 & 0xffff;
  sVar7 = (short)(uVar11 * (uVar4 & 0xffffffc0) >> 10);
  sVar6 = (short)((uVar3 & 0xffffffc0) * uVar11 >> 10);
  if ((uVar9 >> 6 & 1) != 0) {
    if ((uVar10 >> 6 & 1) != 0) {
      uVar2 = uVar2 + 2;
    }
    if ((uVar8 >> 6 & 1) != 0) {
      uVar5 = uVar5 + 2;
    }
  }
  uVar8 = uVar5 >> 1;
  if ((uVar1 >> 6 & 1) != 0) {
    if ((uVar4 >> 6 & 1) != 0) {
      sVar7 = sVar7 + 2;
    }
    if ((uVar3 >> 6 & 1) != 0) {
      sVar6 = sVar6 + 2;
    }
  }
  if ((uVar5 << 1 < uVar2) && ((uVar2 & 3) == 0)) {
    uVar5 = uVar2 >> 1;
  }
  else {
    uVar2 = uVar5 << 1 & 0xffff;
  }
  *param_3 = (short)uVar2;
  param_3[1] = (short)uVar5;
  param_3[2] = (short)uVar8;
  param_3[3] = sVar7;
  param_3[4] = sVar6;
  return;
}
