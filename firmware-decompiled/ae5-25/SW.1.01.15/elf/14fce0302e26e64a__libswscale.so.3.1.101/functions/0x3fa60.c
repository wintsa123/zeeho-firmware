// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lrint、VectorSignedToFloat、pow，操作全局量 LAB_0003fac4、LAB_0003fb1e，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0003fa60
// 地址：0x3fa60
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0003fa60(int param_1)

{
  short sVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  uint in_fpscr;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;

  iVar4 = *(int *)(param_1 + 0x38);
  switch(iVar4) {
  case 0x127:
    iVar4 = 0x1b;
    uVar6 = 1;
    *(undefined4 *)(param_1 + 0x38) = 0x1b;
    break;
  case 0x128:
    iVar4 = 0x1c;
    uVar6 = 4;
    *(undefined4 *)(param_1 + 0x38) = 0x1c;
    break;
  case 0x129:
    iVar4 = 0x1d;
    uVar6 = 1;
    *(undefined4 *)(param_1 + 0x38) = 0x1d;
    break;
  case 0x12a:
    uVar6 = 4;
    iVar4 = 0x1e;
    *(undefined4 *)(param_1 + 0x38) = 0x1e;
    break;
  default:
    iVar3 = *(int *)(param_1 + 0x34);
    switch(iVar3) {
    case 0x127:
      goto switchD_0003fc9c_caseD_127;
    case 0x128:
      goto switchD_0003fc9c_caseD_128;
    case 0x129:
      goto switchD_0003fc9c_caseD_129;
    case 0x12a:
      goto switchD_0003fc9c_caseD_12a;
    default:
      uVar6 = 0;
    }
    goto LAB_0003fac4;
  }
  iVar3 = *(int *)(param_1 + 0x34);
  *(uint *)(param_1 + 0x3c24) = *(uint *)(param_1 + 0x3c24) | uVar6;
  switch(iVar3) {
  case 0x127:
switchD_0003fc9c_caseD_127:
    iVar3 = 0x1b;
    uVar6 = 1;
    *(undefined4 *)(param_1 + 0x34) = 0x1b;
    break;
  case 0x128:
switchD_0003fc9c_caseD_128:
    iVar3 = 0x1c;
    uVar6 = 4;
    *(undefined4 *)(param_1 + 0x34) = 0x1c;
    break;
  case 0x129:
switchD_0003fc9c_caseD_129:
    iVar3 = 0x1d;
    uVar6 = 1;
    *(undefined4 *)(param_1 + 0x34) = 0x1d;
    break;
  case 0x12a:
switchD_0003fc9c_caseD_12a:
    uVar6 = 4;
    iVar3 = 0x1e;
    *(undefined4 *)(param_1 + 0x34) = 0x1e;
    break;
  default:
    goto switchD_0003fa9e_default;
  }
LAB_0003fac4:
  *(uint *)(param_1 + 0x3c28) = *(uint *)(param_1 + 0x3c28) | uVar6;
  if (iVar4 == 0x6e) {
    *(undefined4 *)(param_1 + 0x38) = 0x2a;
LAB_0003fb1e:
    *(uint *)(param_1 + 0x3c2c) = *(uint *)(param_1 + 0x3c2c) | 1;
    if (iVar3 == 0x6e) goto LAB_0003fb30;
    if (iVar3 != 0x6f) goto LAB_0003fb40;
LAB_0003fc82:
    *(undefined4 *)(param_1 + 0x34) = 0x29;
  }
  else {
    if (iVar4 == 0x6f) {
      *(undefined4 *)(param_1 + 0x38) = 0x29;
      goto LAB_0003fb1e;
    }
switchD_0003fa9e_default:
    if (iVar3 != 0x6e) {
      if (iVar3 != 0x6f) {
        if (*(int *)(param_1 + 0x3c30) == 0 && *(int *)(param_1 + 0x3c2c) == 0) {
          return;
        }
        goto LAB_0003fb40;
      }
      goto LAB_0003fc82;
    }
LAB_0003fb30:
    *(undefined4 *)(param_1 + 0x34) = 0x2a;
  }
  *(uint *)(param_1 + 0x3c30) = *(uint *)(param_1 + 0x3c30) | 1;
LAB_0003fb40:
  *(undefined4 *)(param_1 + 0x6d44) = 0xe76933d6;
  *(undefined4 *)(param_1 + 0x6d48) = 0xf807;
  *(undefined4 *)(param_1 + 0x6d4c) = 0x1e02f07f;
  *(undefined4 *)(param_1 + 0x6d50) = 0xaa;
  *(undefined4 *)(param_1 + 0x6d54) = 0xfcbd00e4;
  *(undefined4 *)(param_1 + 0x6d58) = 0x10e9;
  sVar1 = DAT_0005f1a6;
  *(undefined4 *)(param_1 + 0x6d5c) = 0x5b80699;
  *(undefined4 *)(param_1 + 28000) = 0x2e3;
  *(undefined4 *)(param_1 + 0x6d64) = 0xb710367;
  *(undefined4 *)(param_1 + 0x6d68) = 0x128;
  *(undefined4 *)(param_1 + 0x6d6c) = 0x1e8004f;
  *(undefined4 *)(param_1 + 0x6d70) = 0xf33;
  *(undefined2 **)(param_1 + 0x6d38) = &DAT_0005d1a8;
  *(undefined2 **)(param_1 + 0x6d34) = &DAT_0005f1a8;
  *(undefined2 **)(param_1 + 0x6d3c) = &DAT_0005b1a8;
  *(undefined2 **)(param_1 + 0x6d40) = &DAT_000591a8;
  if (sVar1 != 0) {
    return;
  }
  dVar12 = 0.0;
  puVar5 = &DAT_0005f1a6;
  puVar7 = (undefined2 *)0x5d1a6;
  puVar9 = (undefined2 *)0x5b1a6;
  puVar8 = (undefined2 *)0x591a6;
  dVar11 = 0.0;
  dVar10 = 0.0;
  dVar13 = 0.0;
  iVar4 = 0;
  while( true ) {
    iVar4 = iVar4 + 1;
    lVar2 = lrint(dVar13 * 4095.0);
    puVar5 = puVar5 + 1;
    *puVar5 = (short)lVar2;
    lVar2 = lrint(dVar10 * 4095.0);
    puVar7 = puVar7 + 1;
    *puVar7 = (short)lVar2;
    lVar2 = lrint(dVar11 * 4095.0);
    puVar9 = puVar9 + 1;
    *puVar9 = (short)lVar2;
    lVar2 = lrint(dVar12 * 4095.0);
    puVar8 = puVar8 + 1;
    *puVar8 = (short)lVar2;
    if (puVar5 == (undefined2 *)0x611a6) break;
    dVar12 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    dVar12 = dVar12 / 4095.0;
    dVar13 = pow(dVar12,2.5999999046325684);
    dVar10 = pow(dVar12,0.4545454446934474);
    dVar11 = pow(dVar12,0.3846153987229934);
    dVar12 = pow(dVar12,2.200000047683716);
  }
  return;
}
