// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10000、0x8000、0xffff。
// 名称：FUN_00297f88
// 地址：0x297f88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00297f88(uint *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int iVar11;

  uVar7 = *param_1;
  uVar5 = param_1[1];
  uVar4 = param_1[2];
  iVar2 = uVar4 * 2 - uVar7;
  iVar3 = (int)((uVar5 - uVar7) + 1) >> 1;
  if (iVar2 < (int)uVar5) {
    iVar3 = iVar2;
    uVar6 = (uVar7 + iVar3) - 1;
  }
  else {
    uVar7 = uVar7 + iVar3;
    iVar3 = 1;
    uVar6 = uVar5;
  }
  if (iVar2 < (int)uVar5) {
    iVar3 = 0;
  }
  if (iVar2 < (int)uVar5) {
    param_1[1] = uVar6;
  }
  else {
    *param_1 = uVar7;
  }
  if (((int)uVar6 >> 0xf) - ((int)uVar7 >> 0xf) < 2) {
    puVar10 = (undefined4 *)param_1[3];
    iVar11 = puVar10[1];
    iVar2 = iVar11 - (int)*puVar10;
    pbVar8 = (byte *)*puVar10;
    do {
      while( true ) {
        pbVar9 = pbVar8 + 1;
        uVar5 = uVar6;
        if (((uVar6 ^ uVar7) & 0x10000) != 0) {
          uVar5 = uVar6 ^ 0x8000;
          uVar4 = uVar4 ^ 0x8000;
          uVar7 = uVar7 ^ 0x8000;
          param_1[2] = uVar4;
          *param_1 = uVar7;
        }
        uVar6 = (uVar5 & 0xffff) << 8 | 0xff;
        uVar4 = (uVar4 & 0xffff) << 8;
        param_1[1] = uVar6;
        if (0 < iVar2) break;
        param_1[2] = uVar4;
        uVar7 = (uVar7 & 0xffff) << 8;
        *param_1 = uVar7;
        if (1 < ((int)uVar6 >> 0xf) - ((int)uVar7 >> 0xf)) {
          return iVar3;
        }
      }
      uVar7 = (uVar7 & 0xffff) << 8;
      *puVar10 = pbVar9;
      bVar1 = *pbVar8;
      *param_1 = uVar7;
      uVar4 = bVar1 | uVar4;
      iVar2 = iVar11 - (int)pbVar9;
      param_1[2] = uVar4;
      pbVar8 = pbVar9;
    } while ((int)(((uVar5 & 0xffff) >> 7) - ((int)uVar7 >> 0xf)) < 2);
  }
  return iVar3;
}
