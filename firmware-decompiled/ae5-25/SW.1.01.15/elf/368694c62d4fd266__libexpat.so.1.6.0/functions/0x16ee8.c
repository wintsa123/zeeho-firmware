// 功能：实现 XML_ParserReset：清理、释放相关资源或注销对象；调用 FUN_00013b64，操作全局量 LAB_00016f8c、LAB_00016fb8，根据条件分支处理，包含循环遍历。
// 名称：XML_ParserReset
// 地址：0x16ee8
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XML_ParserReset(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;

  if (*(int *)(param_1 + 0x1dc) != 0) {
    return 0;
  }
  if (*(int **)(param_1 + 0x16c) != (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x16c);
    piVar8 = (int *)*(int *)(param_1 + 0x170);
    while( true ) {
      piVar10 = piVar1;
      piVar1 = (int *)*piVar10;
      *piVar10 = (int)piVar8;
      if (piVar10[0xb] != 0) {
        iVar2 = piVar10[0xb];
        iVar6 = *(int *)(param_1 + 0x178);
        do {
          iVar3 = iVar2;
          iVar2 = *(int *)(iVar3 + 4);
          *(int *)(iVar3 + 4) = iVar6;
          *(int *)(param_1 + 0x178) = iVar3;
          iVar6 = iVar3;
        } while (iVar2 != 0);
      }
      piVar10[0xb] = 0;
      *(int **)(param_1 + 0x170) = piVar10;
      if (piVar1 == (int *)0x0) break;
      piVar8 = piVar10;
    }
  }
  if (*(int *)(param_1 + 300) != 0) {
    iVar2 = *(int *)(param_1 + 0x130);
    iVar6 = *(int *)(param_1 + 300);
    while( true ) {
      iVar3 = *(int *)(iVar6 + 8);
      *(int *)(iVar6 + 8) = iVar2;
      if (iVar3 == 0) break;
      iVar2 = iVar6;
      iVar6 = iVar3;
    }
    *(int *)(param_1 + 0x130) = iVar6;
  }
  if (*(int *)(param_1 + 0x174) != 0) {
    iVar2 = *(int *)(param_1 + 0x178);
    iVar6 = *(int *)(param_1 + 0x174);
    do {
      iVar3 = *(int *)(iVar6 + 4);
      *(int *)(iVar6 + 4) = iVar2;
      *(int *)(param_1 + 0x178) = iVar6;
      iVar2 = iVar6;
      iVar6 = iVar3;
    } while (iVar3 != 0);
  }
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0xf0));
  if (*(code **)(param_1 + 0xfc) != (code *)0x0) {
    (**(code **)(param_1 + 0xfc))(*(undefined4 *)(param_1 + 0xf4));
  }
  piVar1 = *(int **)(param_1 + 0x1a0);
  if (*(int **)(param_1 + 0x1a4) == (int *)0x0) {
LAB_00016f8c:
    *(int **)(param_1 + 0x1a4) = piVar1;
  }
  else {
    piVar8 = *(int **)(param_1 + 0x1a4);
    if (piVar1 != (int *)0x0) {
      while( true ) {
        piVar10 = (int *)*piVar1;
        *piVar1 = (int)piVar8;
        if (piVar10 == (int *)0x0) break;
        piVar8 = piVar1;
        piVar1 = piVar10;
      }
      goto LAB_00016f8c;
    }
  }
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  piVar1 = *(int **)(param_1 + 0x1b8);
  if (*(int **)(param_1 + 0x1bc) == (int *)0x0) {
LAB_00016fb8:
    *(int **)(param_1 + 0x1bc) = piVar1;
  }
  else {
    piVar8 = *(int **)(param_1 + 0x1bc);
    if (piVar1 != (int *)0x0) {
      while( true ) {
        piVar10 = (int *)*piVar1;
        *piVar1 = (int)piVar8;
        if (piVar10 == (int *)0x0) break;
        piVar8 = piVar1;
        piVar1 = piVar10;
      }
      goto LAB_00016fb8;
    }
  }
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  FUN_00013b64(param_1,param_2);
  piVar10 = *(int **)(param_1 + 0x164);
  iVar2 = piVar10[7];
  piVar8 = (int *)piVar10[5];
  piVar1 = piVar8;
  while (piVar8 + iVar2 != piVar1) {
    piVar5 = piVar1 + 1;
    iVar6 = *piVar1;
    piVar1 = piVar5;
    if ((iVar6 != 0) && (*(int *)(iVar6 + 0x10) != 0)) {
      (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar6 + 0x14));
    }
  }
  if (piVar10[2] != 0) {
    iVar2 = *piVar10;
    uVar9 = 0;
    do {
      (**(code **)(piVar10[4] + 8))(*(undefined4 *)(iVar2 + uVar9 * 4));
      iVar2 = *piVar10;
      uVar4 = piVar10[2];
      *(undefined4 *)(iVar2 + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar4);
  }
  uVar9 = 0;
  piVar10[3] = 0;
  *(undefined1 *)((int)piVar10 + 0x83) = 0;
  if (piVar10[0x23] != 0) {
    iVar2 = piVar10[0x21];
    do {
      (**(code **)(piVar10[0x25] + 8))(*(undefined4 *)(iVar2 + uVar9 * 4));
      iVar2 = piVar10[0x21];
      uVar4 = piVar10[0x23];
      *(undefined4 *)(iVar2 + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar4);
  }
  uVar9 = 0;
  piVar10[0x24] = 0;
  if (piVar10[7] != 0) {
    iVar2 = piVar10[5];
    do {
      (**(code **)(piVar10[9] + 8))(*(undefined4 *)(iVar2 + uVar9 * 4));
      iVar2 = piVar10[5];
      uVar4 = piVar10[7];
      *(undefined4 *)(iVar2 + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar4);
  }
  uVar9 = 0;
  piVar10[8] = 0;
  if (piVar10[0xc] != 0) {
    iVar2 = piVar10[10];
    do {
      (**(code **)(piVar10[0xe] + 8))(*(undefined4 *)(iVar2 + uVar9 * 4));
      iVar2 = piVar10[10];
      uVar4 = piVar10[0xc];
      *(undefined4 *)(iVar2 + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar4);
  }
  uVar9 = 0;
  piVar10[0xd] = 0;
  if (piVar10[0x11] != 0) {
    iVar2 = piVar10[0xf];
    do {
      (**(code **)(piVar10[0x13] + 8))(*(undefined4 *)(iVar2 + uVar9 * 4));
      iVar2 = piVar10[0xf];
      uVar4 = piVar10[0x11];
      *(undefined4 *)(iVar2 + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar4);
  }
  piVar10[0x12] = 0;
  if ((int *)piVar10[0x15] == (int *)0x0) {
    piVar10[0x15] = piVar10[0x14];
  }
  else {
    piVar1 = (int *)piVar10[0x15];
    piVar8 = (int *)piVar10[0x14];
    if ((int *)piVar10[0x14] != (int *)0x0) {
      while( true ) {
        piVar5 = (int *)*piVar8;
        *piVar8 = (int)piVar1;
        if (piVar5 == (int *)0x0) break;
        piVar1 = piVar8;
        piVar8 = piVar5;
      }
      piVar10[0x15] = (int)piVar8;
    }
  }
  piVar10[0x14] = 0;
  piVar10[0x17] = 0;
  piVar10[0x18] = 0;
  piVar10[0x16] = 0;
  piVar1 = (int *)piVar10[0x1a];
  if ((int *)piVar10[0x1b] != (int *)0x0) {
    piVar8 = (int *)piVar10[0x1b];
    if (piVar1 == (int *)0x0) goto LAB_000170f0;
    while( true ) {
      piVar5 = (int *)*piVar1;
      *piVar1 = (int)piVar8;
      if (piVar5 == (int *)0x0) break;
      piVar8 = piVar1;
      piVar1 = piVar5;
    }
  }
  piVar10[0x1b] = (int)piVar1;
LAB_000170f0:
  *(undefined1 *)(piVar10 + 0x28) = 0;
  piVar10[0x1a] = 0;
  pcVar7 = *(code **)(param_1 + 0x14);
  piVar10[0x1d] = 0;
  piVar10[0x1e] = 0;
  piVar10[0x1c] = 0;
  piVar10[0x26] = 0;
  piVar10[0x27] = 0;
  (*pcVar7)(piVar10[0x2e]);
  pcVar7 = *(code **)(param_1 + 0x14);
  piVar10[0x2e] = 0;
  (*pcVar7)(piVar10[0x29]);
  piVar10[0x29] = 0;
  piVar10[0x2d] = 0;
  piVar10[0x2b] = 0;
  piVar10[0x2c] = 0;
  piVar10[0x2a] = 0;
  *(undefined1 *)((int)piVar10 + 0x82) = 0;
  *(undefined2 *)(piVar10 + 0x20) = 1;
  return 1;
}
