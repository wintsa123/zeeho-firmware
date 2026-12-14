// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_4154a2fc、FUN_4154a32c、FUN_415492c2、FUN_415493b2，操作全局量 LAB_41549782、LAB_4154979c，根据条件分支处理，包含循环遍历。
// 名称：FUN_415496f6
// 地址：0x415496f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415496f6(int *param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint *puVar10;
  uint *puVar11;
  undefined2 *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  int local_30;
  int local_2c [2];

  iVar3 = FUN_4154a2e4(param_2);
  local_30 = FUN_4154a2fc(param_2,2);
  iVar4 = local_30;
  if (local_30 == 0) {
    puVar9 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar9 + 2;
    uVar14 = (uint)CONCAT11(*puVar9,puVar9[1]);
    *(ushort *)(param_1 + 2) = CONCAT11(*puVar9,puVar9[1]);
    FUN_4154a32c(param_2);
    param_1[1] = 0;
    iVar4 = FUN_415492c2(uVar14 * 0xc,&local_30);
    param_1[1] = iVar4;
    iVar4 = local_30;
    if (local_30 == 0) {
      iVar5 = FUN_415492c2(uVar14 << 1,&local_30);
      iVar4 = local_30;
      *param_1 = iVar5;
      if (local_30 == 0) {
        puVar10 = (uint *)param_1[1];
        *(undefined2 *)((int)param_1 + 10) = 0;
        uVar15 = 0;
        puVar13 = puVar10;
        while( true ) {
          if (uVar14 <= (uVar15 & 0xffff)) break;
          local_30 = FUN_4154a2fc(param_2,6);
          if (local_30 != 0) {
LAB_41549782:
            puVar10 = puVar10 + 1;
            for (uVar14 = 0; (uVar14 & 0xffff) < (uVar15 & 0xffff); uVar14 = uVar14 + 1) {
              FUN_415493b2(puVar10);
              puVar10 = puVar10 + 3;
            }
            if (*param_1 != 0) {
              FUN_415492fe();
              *param_1 = 0;
            }
            goto LAB_4154979c;
          }
          puVar11 = *(uint **)(param_2 + 4);
          *(uint **)(param_2 + 4) = puVar11 + 1;
          uVar8 = *puVar11;
          *puVar13 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                     uVar8 >> 0x18;
          *(int *)(param_2 + 4) = (int)puVar11 + 6;
          uVar8 = puVar11[1];
          uVar1 = *(undefined1 *)((int)puVar11 + 5);
          FUN_4154a32c(param_2);
          uVar6 = FUN_4154a2e4(param_2);
          local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11((char)uVar8,uVar1) + iVar3);
          if (local_30 != 0) goto LAB_41549782;
          local_2c[0] = FUN_4154a2fc(param_2,4);
          if (local_2c[0] == 0) {
            puVar9 = *(undefined1 **)(param_2 + 4);
            *(undefined1 **)(param_2 + 4) = puVar9 + 2;
            *(ushort *)(puVar13 + 2) = CONCAT11(*puVar9,puVar9[1]);
            *(undefined1 **)(param_2 + 4) = puVar9 + 4;
            uVar2 = CONCAT11(puVar9[2],puVar9[3]);
            *(ushort *)((int)puVar13 + 10) = uVar2;
            FUN_4154a32c(param_2);
            puVar13[1] = 0;
            iVar5 = (uint)uVar2 * 2;
            puVar7 = (undefined2 *)FUN_415492c2(iVar5,local_2c);
            puVar13[1] = (uint)puVar7;
            if (local_2c[0] != 0) goto LAB_4154987e;
            local_2c[0] = FUN_4154a2fc(param_2,iVar5);
            if (local_2c[0] != 0) {
              if (puVar13[1] != 0) {
                FUN_415492fe();
                puVar13[1] = 0;
              }
              goto LAB_4154987e;
            }
            puVar12 = puVar7 + uVar2;
            for (; puVar7 != puVar12; puVar7 = puVar7 + 1) {
              puVar9 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar9 + 2;
              *puVar7 = CONCAT11(*puVar9,puVar9[1]);
            }
            FUN_4154a32c(param_2);
            local_30 = 0;
          }
          else {
LAB_4154987e:
            local_30 = local_2c[0];
            if (local_2c[0] != 0) goto LAB_41549782;
          }
          local_30 = FUN_4154a2e8(param_2,uVar6);
          puVar13 = puVar13 + 3;
          uVar15 = uVar15 + 1;
        }
      }
      else {
LAB_4154979c:
        if (param_1[1] != 0) {
          FUN_415492fe();
          param_1[1] = 0;
        }
        iVar4 = local_30;
      }
    }
  }
  return iVar4;
}
