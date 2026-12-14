// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017ec0，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018264
// 地址：0x18264
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00018264(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;

  uVar2 = param_1[1] * 4;
  uVar9 = uVar2;
  if ((int)uVar2 < 0) {
    uVar9 = uVar2 + 0xf;
  }
  iVar1 = (int)uVar9 >> 4;
  iVar4 = *param_1 + iVar1 * 0x10;
  uVar3 = 0x94122f33;
  uVar5 = 0x94122f33;
  uVar9 = 0x94122f33;
  uVar6 = 0x94122f33;
  piVar7 = (int *)(iVar4 + iVar1 * -0x10);
  for (iVar10 = -iVar1; iVar10 != 0; iVar10 = iVar10 + 1) {
    uVar6 = uVar6 ^ ((uint)(*piVar7 * 0x239b961b) >> 0x11 | *piVar7 * -0x34f28000) * -0x54f16877;
    uVar6 = (uVar9 + (uVar6 >> 0xd | uVar6 << 0x13)) * 5 + 0x561ccd1b;
    uVar9 = uVar9 ^ ((uint)(piVar7[1] * -0x54f16877) >> 0x10 | piVar7[1] * -0x68770000) * 0x38b34ae5
    ;
    uVar9 = (uVar5 + (uVar9 >> 0xf | uVar9 << 0x11)) * 5 + 0xbcaa747;
    uVar5 = uVar5 ^ ((uint)(piVar7[2] * 0x38b34ae5) >> 0xf | piVar7[2] * -0x6a360000) * -0x5e1c746d;
    uVar5 = (uVar3 + (uVar5 >> 0x11 | uVar5 << 0xf)) * 5 + 0x96cd1c35;
    uVar3 = uVar3 ^ ((uint)(piVar7[3] * -0x5e1c746d) >> 0xe | piVar7[3] * 0x2e4c0000) * 0x239b961b;
    uVar3 = (uVar6 + (uVar3 >> 0x13 | uVar3 << 0xd)) * 5 + 0x32ac3b17;
    piVar7 = piVar7 + 4;
  }
  switch(uVar2 & 0xf) {
  case 0xc:
    uVar8 = ((uint)*(byte *)(iVar4 + 0xb) << 0x18 | (uint)*(byte *)(iVar4 + 10) << 0x10) ^
            (uint)*(byte *)(iVar4 + 9) << 8 ^ (uint)*(byte *)(iVar4 + 8);
    uVar5 = (uVar8 * 0x38b34ae5 >> 0xf | uVar8 * -0x6a360000) * -0x5e1c746d ^ uVar5;
  case 8:
    uVar8 = ((uint)*(byte *)(iVar4 + 7) << 0x18 | (uint)*(byte *)(iVar4 + 6) << 0x10) ^
            (uint)*(byte *)(iVar4 + 5) << 8 ^ (uint)*(byte *)(iVar4 + 4);
    uVar9 = uVar9 ^ (uVar8 * -0x54f16877 >> 0x10 | uVar8 * -0x68770000) * 0x38b34ae5;
  case 4:
    uVar8 = ((uint)*(byte *)(iVar4 + 3) << 0x18 | (uint)*(byte *)(iVar4 + 2) << 0x10) ^
            (uint)*(byte *)(iVar4 + 1) << 8 ^ (uint)*(byte *)(*param_1 + iVar1 * 0x10);
    uVar6 = uVar6 ^ (uVar8 * 0x239b961b >> 0x11 | uVar8 * -0x34f28000) * -0x54f16877;
  default:
    iVar11 = (uVar6 ^ uVar2) + (uVar9 ^ uVar2) + (uVar5 ^ uVar2) + (uVar2 ^ uVar3);
    iVar1 = FUN_00017ec0(iVar11);
    iVar10 = FUN_00017ec0(iVar11 + (uVar9 ^ uVar2));
    iVar4 = FUN_00017ec0((uVar5 ^ uVar2) + iVar11);
    iVar11 = FUN_00017ec0(iVar11 + (uVar2 ^ uVar3));
    iVar11 = iVar10 + iVar1 + iVar4 + iVar11;
    *param_2 = iVar11;
    param_2[1] = iVar11 + iVar4;
    return;
  }
}
