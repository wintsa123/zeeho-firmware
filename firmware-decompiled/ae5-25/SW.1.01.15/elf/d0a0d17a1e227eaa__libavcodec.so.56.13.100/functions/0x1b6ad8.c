// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，返回处理结果。
// 名称：FUN_001b6ad8
// 地址：0x1b6ad8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001b6ad8(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;

  uVar1 = param_1[2];
  uVar7 = param_1[4];
  puVar6 = (uint *)*param_1;
  uVar8 = uVar1 + 0x10;
  if (uVar7 <= uVar1 + 0x10) {
    uVar8 = uVar7;
  }
  uVar2 = *(uint *)((int)puVar6 + (uVar1 >> 3));
  uVar9 = *(uint *)((int)puVar6 + (uVar8 >> 3));
  iVar4 = LZCOUNT((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18) << (uVar1 & 7) & 0xffff0000 |
                  ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18) << (uVar8 & 7)) >> 0x10 | 1);
  if (iVar4 < (int)-uVar1) {
    uVar8 = 0;
    uVar1 = 0;
    param_1[2] = 0;
    puVar10 = puVar6;
  }
  else {
    iVar3 = uVar7 - uVar1;
    if (iVar4 < iVar3) {
      iVar3 = iVar4;
    }
    uVar1 = uVar1 + iVar3;
    uVar8 = uVar1 & 7;
    param_1[2] = uVar1;
    puVar10 = (uint *)((int)puVar6 + (uVar1 >> 3));
  }
  if (iVar4 + 1U < 0x1a) {
    uVar2 = *puVar10;
    uVar1 = uVar1 + iVar4 + 1;
    if (uVar1 <= uVar7) {
      uVar7 = uVar1;
    }
    param_1[2] = uVar7;
    return (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18) << uVar8) >> (0x20U - (iVar4 + 1) & 0xff)) - 1;
  }
  uVar9 = *puVar10;
  uVar5 = iVar4 - 0xf;
  uVar2 = uVar1 + 0x10;
  if (uVar7 <= uVar1 + 0x10) {
    uVar2 = uVar7;
  }
  param_1[2] = uVar2;
  uVar1 = *(uint *)((int)puVar6 + (uVar2 >> 3));
  if (uVar2 + uVar5 <= uVar7) {
    uVar7 = uVar2 + uVar5;
  }
  param_1[2] = uVar7;
  return (((uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
           uVar1 >> 0x18) << (uVar2 & 7)) >> (0x20 - uVar5 & 0xff) |
         (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
           uVar9 >> 0x18) << uVar8) >> 0x10) << (uVar5 & 0xff)) - 1;
}
