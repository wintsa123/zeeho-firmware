// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a0cc、FUN_ram_02e68ba6、FUN_ram_02e68bd6、FUN_ram_02e68bbe、FUN_ram_02e67948，操作全局量 LAB_ram_02e67cc2，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e67b4c
// 地址：0x2e67b4c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e67b4c(undefined4 *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int unaff_gp;
  int local_34;

  iVar15 = param_1[4];
  puVar14 = (undefined4 *)*param_1;
  iVar12 = param_1[3];
  iVar13 = -0xc;
  iVar3 = FUN_ram_02e6a0cc(param_1[10] + 0x1f);
  if (iVar3 != 0) {
    uVar10 = iVar3 + 0x1fU & 0xffffffe0;
    puVar8 = (undefined1 *)(iVar15 + 0x58);
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 0x10;
    } while (puVar8 != (undefined1 *)(iVar15 + 200));
    FUN_ram_02e68ba6(iVar12);
    while (*(int *)(iVar12 + 0x30) != 0) {
      FUN_ram_02e68bd6(iVar12 + 0x14);
    }
    *(undefined4 *)(iVar12 + 0x30) = 1;
    *(undefined4 *)(iVar12 + 0x28) = 0xfffffff5;
    iVar13 = (*(code *)*puVar14)(param_1,uVar10,param_1[10],0,(code *)*puVar14);
    if (iVar13 == -0xb) {
      while (*(int *)(iVar12 + 0x28) == -0xb) {
        FUN_ram_02e68bd6(iVar12 + 0x1c);
      }
      iVar13 = *(int *)(iVar12 + 0x28);
    }
    *(undefined4 *)(iVar12 + 0x30) = 0;
    FUN_ram_02e68bbe(iVar12);
    if (iVar13 == 0) {
      *(undefined1 *)(iVar15 + 0xf8) = 0;
      if ((*(char *)(uVar10 + 0x1fe) == 'U') && (*(char *)(uVar10 + 0x1ff) == -0x56)) {
        pcVar11 = (char *)(uVar10 + 0x1be);
        local_34 = iVar13;
        iVar12 = 0;
        piVar4 = &local_34;
        pcVar5 = pcVar11;
        do {
          cVar1 = *pcVar5;
          if (((cVar1 == -0x80) || (cVar1 == 'p')) || (cVar1 == '\0')) {
            uVar7 = (uint)(byte)pcVar5[10] << 0x10 | (uint)(byte)pcVar5[0xb] << 0x18 |
                    (uint)(byte)pcVar5[8] | (uint)(byte)pcVar5[9] << 8;
            uVar10 = (uint)(byte)pcVar5[0xe] << 0x10 | (uint)(byte)pcVar5[0xf] << 0x18 |
                     (uint)(byte)pcVar5[0xc] | (uint)(byte)pcVar5[0xd] << 8;
            if (pcVar5[4] == '\0') {
              if ((uVar7 == 0) && (uVar10 == 0)) {
                *(undefined1 *)piVar4 = 0;
              }
              else {
LAB_ram_02e67cc2:
                *(undefined1 *)piVar4 = 1;
              }
            }
            else {
              uVar6 = *(uint *)(iVar15 + 0xec);
              if (uVar6 < uVar7) {
                local_34 = 0;
                break;
              }
              if ((uVar10 <= uVar6) && (uVar7 <= uVar6 - uVar10)) goto LAB_ram_02e67cc2;
              for (iVar9 = 0; iVar9 != iVar12; iVar9 = iVar9 + 1) {
                if (1 < *(byte *)((int)&local_34 + iVar9)) {
                  local_34 = iVar13;
                  break;
                }
              }
              *(undefined1 *)piVar4 = 2;
            }
          }
          else {
            for (iVar9 = 0; iVar9 != iVar12; iVar9 = iVar9 + 1) {
              if (*(char *)((int)&local_34 + iVar9) == '\x02') {
                local_34 = iVar13;
                break;
              }
              *(undefined1 *)piVar4 = 3;
            }
          }
          iVar12 = iVar12 + 1;
          pcVar5 = pcVar5 + 0x10;
          piVar4 = (int *)((int)piVar4 + 1);
        } while (iVar12 != 4);
        iVar13 = 0;
        do {
          if (6 < *(byte *)(iVar15 + 0xf8)) break;
          cVar1 = *(char *)((int)&local_34 + iVar13);
          if ((cVar1 != '\0') && (cVar1 != '\x03')) {
            cVar1 = *pcVar11;
            cVar2 = pcVar11[4];
            if ((((cVar1 == -0x80) || ((cVar1 == 'p' || (cVar1 == '\0')))) && (cVar2 != '\0')) &&
               ((uVar10 = (uint)(byte)pcVar11[10] << 0x10 | (uint)(byte)pcVar11[0xb] << 0x18 |
                          (uint)(byte)pcVar11[8] | (uint)(byte)pcVar11[9] << 8, uVar10 != 0 &&
                (uVar7 = (uint)(byte)pcVar11[0xc] |
                         (uint)(byte)pcVar11[0xe] << 0x10 | (uint)(byte)pcVar11[0xf] << 0x18 |
                         (uint)(byte)pcVar11[0xd] << 8, uVar7 != 0)))) {
              if ((cVar2 == '\x0f') || (cVar2 == '\x05')) {
                *(uint *)(unaff_gp + 0x2ec0) = uVar10;
                iVar12 = FUN_ram_02e67948(param_1,uVar10,uVar7 + uVar10);
                if (iVar12 != 0) {
                  FUN_ram_02e6a23e(iVar3);
                  return iVar12;
                }
              }
              else {
                FUN_ram_02e6745a(pcVar11,iVar15 + (uint)*(byte *)(iVar15 + 0xf8) * 0x10 + 0x58);
                *(char *)(iVar15 + 0xf8) = *(char *)(iVar15 + 0xf8) + '\x01';
              }
            }
          }
          iVar13 = iVar13 + 1;
          pcVar11 = pcVar11 + 0x10;
        } while (iVar13 != 4);
      }
      param_1[6] = (uint)(*(char *)(iVar15 + 0xf8) != '\0');
      FUN_ram_02e6a23e(iVar3);
      iVar13 = 0;
    }
    else {
      FUN_ram_02e6a23e(iVar3);
    }
  }
  return iVar13;
}
