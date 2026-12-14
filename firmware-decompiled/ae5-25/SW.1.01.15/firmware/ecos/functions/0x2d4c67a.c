// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x25e8、0xfffffff7，返回处理结果。
// 名称：FUN_ram_02d4c67a
// 地址：0x2d4c67a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c67a(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_gp;

  puVar1 = *(undefined4 **)(unaff_gp + -0x25e8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff7;
  }
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  uVar4 = puVar1[3];
  uVar5 = puVar1[4];
  uVar6 = puVar1[5];
  uVar7 = puVar1[6];
  uVar8 = puVar1[7];
  uVar9 = puVar1[8];
  uVar10 = puVar1[9];
  *param_1 = *puVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = uVar5;
  param_1[5] = uVar6;
  param_1[6] = uVar7;
  param_1[7] = uVar8;
  param_1[8] = uVar9;
  param_1[9] = uVar10;
  uVar2 = puVar1[0xb];
  uVar3 = puVar1[0xc];
  uVar4 = puVar1[0xd];
  uVar5 = puVar1[0xe];
  uVar6 = puVar1[0xf];
  uVar7 = puVar1[0x10];
  uVar8 = puVar1[0x11];
  uVar9 = puVar1[0x12];
  uVar10 = puVar1[0x13];
  param_1[10] = puVar1[10];
  param_1[0xb] = uVar2;
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar4;
  param_1[0xe] = uVar5;
  param_1[0xf] = uVar6;
  param_1[0x10] = uVar7;
  param_1[0x11] = uVar8;
  param_1[0x12] = uVar9;
  param_1[0x13] = uVar10;
  uVar2 = puVar1[0x15];
  uVar3 = puVar1[0x16];
  uVar4 = puVar1[0x17];
  uVar5 = puVar1[0x18];
  uVar6 = puVar1[0x19];
  uVar7 = puVar1[0x1a];
  param_1[0x14] = puVar1[0x14];
  param_1[0x15] = uVar2;
  param_1[0x16] = uVar3;
  param_1[0x17] = uVar4;
  param_1[0x18] = uVar5;
  param_1[0x19] = uVar6;
  param_1[0x1a] = uVar7;
  return 0;
}
