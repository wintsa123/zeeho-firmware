// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00008f78
// 地址：0x8f78
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_00008f78(uint *param_1,byte param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  uVar6 = -(int)param_1 & 3U;
  if (param_3 < (-(int)param_1 & 3U)) {
    uVar6 = param_3;
  }
  uVar3 = (uint)param_2 << 0x18 | (uint)param_2 << 0x10;
  uVar4 = uVar3 | uVar3 >> 0x10;
  puVar1 = param_1;
  if ((bool)((byte)(uVar6 >> 1) & 1)) {
    *(byte *)param_1 = param_2;
    puVar1 = (uint *)((int)param_1 + 2);
    *(byte *)((int)param_1 + 1) = param_2;
  }
  puVar2 = puVar1;
  if ((int)(uVar6 << 0x1f) < 0) {
    puVar2 = (uint *)((int)puVar1 + 1);
    *(byte *)puVar1 = param_2;
  }
  uVar5 = param_3 - uVar6;
  if (param_3 < uVar6 || uVar5 == 0) {
    return param_1;
  }
  uVar6 = -(int)puVar2 & 0x1c;
  puVar1 = puVar2;
  if (uVar6 != 0) {
    if (uVar5 < uVar6) {
      uVar6 = uVar5 & 0x1c;
    }
    uVar5 = uVar5 - uVar6;
    if (SUB41(uVar6 >> 4,0)) {
      *puVar2 = uVar4;
      puVar2[1] = uVar4;
      puVar2[2] = uVar4;
      puVar2[3] = uVar4;
      puVar2 = puVar2 + 4;
    }
    if ((int)(uVar6 << 0x1c) < 0) {
      *puVar2 = uVar4;
      puVar2[1] = uVar4;
      puVar2 = puVar2 + 2;
    }
    puVar1 = puVar2;
    if ((bool)((byte)((uVar6 & 0xf) >> 2) & 1)) {
      puVar1 = puVar2 + 1;
      *puVar2 = uVar4;
    }
  }
  uVar5 = uVar5 - 0x20;
  if (-1 < (int)uVar5) {
    do {
      bVar7 = 0x1f < uVar5;
      uVar5 = uVar5 - 0x20;
      *puVar1 = uVar4;
      puVar1[1] = uVar4;
      puVar1[2] = uVar4;
      puVar1[3] = uVar4;
      puVar1[4] = uVar4;
      puVar1[5] = uVar4;
      puVar1[6] = uVar4;
      puVar1[7] = uVar4;
      puVar1 = puVar1 + 8;
    } while (bVar7);
  }
  if ((bool)((byte)(uVar5 + 0x20 >> 4) & 1)) {
    *puVar1 = uVar4;
    puVar1[1] = uVar4;
    puVar1[2] = uVar4;
    puVar1[3] = uVar4;
    puVar1 = puVar1 + 4;
  }
  if ((int)(uVar5 << 0x1c) < 0) {
    *puVar1 = uVar4;
    puVar1[1] = uVar4;
    puVar1 = puVar1 + 2;
  }
  puVar2 = puVar1;
  if ((bool)((byte)((uVar5 & 0xf) >> 2) & 1)) {
    puVar2 = puVar1 + 1;
    *puVar1 = uVar4;
  }
  puVar1 = puVar2;
  if ((int)(uVar5 << 0x1e) < 0) {
    puVar1 = (uint *)((int)puVar2 + 2);
    *(short *)puVar2 = (short)(uVar3 >> 0x10);
  }
  if ((bool)((byte)uVar5 & 1)) {
    *(byte *)puVar1 = param_2;
  }
  return param_1;
}
