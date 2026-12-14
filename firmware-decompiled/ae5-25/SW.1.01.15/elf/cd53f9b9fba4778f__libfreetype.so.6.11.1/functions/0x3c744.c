// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_validator_error，操作全局量 LAB_0003c7be、LAB_0003c898，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c744
// 地址：0x3c744
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c744(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar14;
  undefined1 *puVar13;
  undefined1 *puVar15;
  bool bVar16;

  uVar7 = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  puVar6 = (undefined1 *)(param_1 + uVar7);
  if (uVar7 < 0x206 || *(undefined1 **)(param_2 + 4) < puVar6) {
    ft_validator_error(param_2,8);
  }
  uVar7 = 0;
  puVar8 = (undefined1 *)(param_1 + 6);
  do {
    while( true ) {
      puVar9 = puVar8 + 2;
      uVar5 = CONCAT11(*puVar8,puVar8[1]);
      if ((*(uint *)(param_2 + 8) < 2) || ((puVar8[1] & 7) == 0)) break;
      uVar10 = (uint)(uVar5 >> 3);
      ft_validator_error(param_2,8);
      if (uVar7 < uVar10) {
        uVar7 = uVar10;
      }
      puVar8 = puVar9;
      if (puVar9 == (undefined1 *)(param_1 + 0x206)) goto LAB_0003c7be;
    }
    uVar10 = (uint)(uVar5 >> 3);
    if (uVar7 < uVar10) {
      uVar7 = uVar10;
    }
    puVar8 = puVar9;
  } while (puVar9 != (undefined1 *)(param_1 + 0x206));
LAB_0003c7be:
  puVar8 = puVar9 + (uVar7 + 1) * 8;
  if (*(undefined1 **)(param_2 + 4) < puVar8) {
    ft_validator_error(param_2,8);
  }
  uVar10 = 0;
  do {
    puVar15 = puVar9 + 8;
    uVar11 = (uint)CONCAT11(puVar9[2],puVar9[3]);
    if (uVar11 != 0) {
      uVar1 = puVar9[4];
      uVar4 = puVar9[5];
      uVar2 = puVar9[6];
      uVar3 = puVar9[7];
      if ((1 < *(uint *)(param_2 + 8)) &&
         ((0xff < CONCAT11(*puVar9,puVar9[1]) || (0x100 < CONCAT11(*puVar9,puVar9[1]) + uVar11)))) {
        ft_validator_error(param_2,8);
      }
      if (CONCAT11(uVar2,uVar3) != 0) {
        if ((puVar15 + (CONCAT11(uVar2,uVar3) - 2) < puVar8) ||
           (puVar6 < puVar15 + (CONCAT11(uVar2,uVar3) - 2) + uVar11 * 2)) {
          ft_validator_error(param_2,9);
        }
        if (*(int *)(param_2 + 8) != 0) {
          puVar12 = puVar15 + uVar11 * 2;
          if (puVar15 < puVar12) {
            puVar14 = puVar15;
            do {
              while( true ) {
                puVar13 = puVar14 + 2;
                if ((CONCAT11(*puVar14,puVar14[1]) != 0) &&
                   (*(uint *)(param_2 + 0x198) <=
                    (uint)(ushort)(CONCAT11(*puVar14,puVar14[1]) + CONCAT11(uVar1,uVar4)))) break;
                puVar14 = puVar13;
                if (puVar12 <= puVar13) goto LAB_0003c898;
              }
              ft_validator_error(param_2,0x10);
              puVar14 = puVar13;
            } while (puVar13 < puVar12);
LAB_0003c898:
            puVar15 = puVar15 + ((uint)(puVar12 + (-9 - (int)puVar9)) & 0xfffffffe) + 2;
          }
        }
      }
    }
    puVar9 = puVar15;
    bVar16 = uVar7 == uVar10;
    uVar10 = uVar10 + 1;
    if (bVar16) {
      return 0;
    }
  } while( true );
}
