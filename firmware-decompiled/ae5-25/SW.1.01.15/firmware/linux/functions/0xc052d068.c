// 功能：功能未能确认；检查 uVar15 与掩码 0xf 按位与的结果是否为零。
// 名称：__raw_readsb
// 地址：0xc052d068
// 组件：Linux
// 反编译器：Ghidra 12.2

void __raw_readsb(undefined1 *param_1,undefined4 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  int iVar16;

  do {
    if (param_3 == 0) {
      return;
    }
    if (((uint)param_2 & 3) == 0) break;
    iVar16 = 4 - ((uint)param_2 & 3);
    if (param_3 < iVar16) {
      iVar16 = param_3;
    }
    *(undefined1 *)param_2 = *param_1;
    puVar13 = (undefined4 *)((int)param_2 + 1);
    if (1 < iVar16) {
      puVar13 = (undefined4 *)((int)param_2 + 2);
      *(undefined1 *)((int)param_2 + 1) = *param_1;
    }
    param_2 = puVar13;
    if (2 < iVar16) {
      param_2 = (undefined4 *)((int)puVar13 + 1);
      *(undefined1 *)puVar13 = *param_1;
    }
    param_3 = param_3 - iVar16;
  } while (param_3 == 0);
  uVar15 = param_3 - 0x10;
  if (-1 < (int)uVar15) {
    do {
      uVar1 = *param_1;
      uVar2 = *param_1;
      uVar3 = *param_1;
      uVar7 = *param_1;
      uVar4 = *param_1;
      uVar5 = *param_1;
      uVar8 = *param_1;
      uVar9 = *param_1;
      uVar6 = *param_1;
      uVar10 = *param_1;
      uVar11 = *param_1;
      uVar12 = *param_1;
      *param_2 = CONCAT13(*param_1,CONCAT12(*param_1,CONCAT11(*param_1,*param_1)));
      param_2[1] = CONCAT13(uVar7,CONCAT12(uVar3,CONCAT11(uVar2,uVar1)));
      param_2[2] = CONCAT13(uVar9,CONCAT12(uVar8,CONCAT11(uVar5,uVar4)));
      param_2[3] = CONCAT13(uVar12,CONCAT12(uVar11,CONCAT11(uVar10,uVar6)));
      param_2 = param_2 + 4;
      uVar15 = uVar15 - 0x10;
    } while (-1 < (int)uVar15);
    if ((uVar15 & 0xf) == 0) {
      return;
    }
  }
  if ((uVar15 & 8) != 0) {
    uVar1 = *param_1;
    uVar2 = *param_1;
    uVar3 = *param_1;
    uVar4 = *param_1;
    *param_2 = CONCAT13(*param_1,CONCAT12(*param_1,CONCAT11(*param_1,*param_1)));
    param_2[1] = CONCAT13(uVar4,CONCAT12(uVar3,CONCAT11(uVar2,uVar1)));
    param_2 = param_2 + 2;
  }
  puVar13 = param_2;
  if ((uVar15 & 4) != 0) {
    puVar13 = param_2 + 1;
    *param_2 = CONCAT13(*param_1,CONCAT12(*param_1,CONCAT11(*param_1,*param_1)));
  }
  uVar15 = uVar15 & 3;
  if (uVar15 == 0) {
    return;
  }
  *(undefined1 *)puVar13 = *param_1;
  puVar14 = (undefined1 *)((int)puVar13 + 1);
  if (1 < uVar15) {
    puVar14 = (undefined1 *)((int)puVar13 + 2);
    *(undefined1 *)((int)puVar13 + 1) = *param_1;
  }
  if (2 < uVar15) {
    *puVar14 = *param_1;
  }
  return;
}
