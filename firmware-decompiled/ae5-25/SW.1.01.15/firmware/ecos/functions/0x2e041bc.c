// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e07a2c、FUN_ram_02e07a92、FUN_ram_02e076d4、FUN_ram_02e07912、FUN_ram_02e07942，操作全局量 LAB_ram_02e0436a、LAB_ram_02e0435e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e041bc
// 地址：0x2e041bc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e041bc(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined1 auStack_38 [8];

  puVar11 = *(undefined4 **)(param_1 + 0x17c);
  uVar4 = puVar11[1];
  uVar12 = *puVar11;
  FUN_ram_02e07a2c(uVar12,auStack_38);
  piVar5 = (int *)FUN_ram_02e07a92(uVar12,0x48);
  if (piVar5 == (int *)0x0) goto LAB_ram_02e0436a;
  iVar6 = FUN_ram_02e076d4(uVar4);
  piVar5[2] = iVar6;
  FUN_ram_02e07912(piVar5 + 3,2,uVar4);
  uVar10 = piVar5[4];
  if (uVar10 < 0x29) {
    if (uVar10 < 9) {
LAB_ram_02e0435e:
      if (uVar10 == 0) goto LAB_ram_02e0436a;
    }
    else {
      uVar10 = uVar10 - 8;
    }
  }
  else {
    FUN_ram_02e07942(piVar5 + 5,2,uVar4);
    FUN_ram_02e07912(piVar5 + 6,7,uVar4);
    FUN_ram_02e07892(piVar5 + 0xd,1,uVar4);
    uVar10 = uVar10 - 0x29;
    if (uVar10 < *(byte *)(piVar5 + 0xd) + 1) goto LAB_ram_02e042f4;
    iVar6 = FUN_ram_02e07a92(uVar12);
    piVar5[0xe] = iVar6;
    if (iVar6 == 0) {
      *(undefined1 *)(piVar5 + 0xd) = 0;
    }
    else {
      bVar3 = *(byte *)(piVar5 + 0xd);
      FUN_ram_02e07892(iVar6,(uint)bVar3,uVar4);
      *(undefined1 *)(piVar5[0xe] + (uint)*(byte *)(piVar5 + 0xd)) = 0;
      FUN_ram_02e07892((int)piVar5 + 0x35,1,uVar4);
      uVar10 = (uVar10 - bVar3) - 1;
      if (uVar10 < *(byte *)((int)piVar5 + 0x35) + 4) goto LAB_ram_02e042f4;
      iVar6 = FUN_ram_02e07a92(uVar12,*(byte *)((int)piVar5 + 0x35) + 1);
      piVar5[0xf] = iVar6;
      if (iVar6 != 0) {
        uVar10 = uVar10 + (-4 - (uint)*(byte *)((int)piVar5 + 0x35));
        FUN_ram_02e07892(iVar6,(uint)*(byte *)((int)piVar5 + 0x35),uVar4);
        *(undefined1 *)(piVar5[0xf] + (uint)*(byte *)((int)piVar5 + 0x35)) = 0;
        FUN_ram_02e07912(piVar5 + 0x10,1,uVar4);
        if (uVar10 < (uint)piVar5[0x10]) {
LAB_ram_02e042f4:
          if (uVar10 != 0) {
            FUN_ram_02e07792(uVar4,uVar10);
          }
          piVar9 = (int *)puVar11[3];
          *piVar9 = (int)piVar5;
          *piVar5 = (int)(puVar11 + 2);
          piVar5[1] = (int)piVar9;
          puVar11[3] = piVar5;
          pcVar7 = (char *)piVar5[0xf];
          uVar10 = (int)pcVar7[1] << 0x10 | (int)*pcVar7 << 0x18 | (int)pcVar7[3] |
                   (int)pcVar7[2] << 8;
          if (uVar10 == 0x6c6f6769) {
            FUN_ram_02e0400e(param_1,piVar5);
          }
          else if (uVar10 == 0x76696465) {
            iVar6 = FUN_ram_02e04190(puVar11,1);
            if (iVar6 != 0) {
              uVar2 = *(undefined2 *)((int)piVar5 + 0x16);
              iVar8 = FUN_ram_02e03eca(iVar6,uVar2);
              if ((iVar8 != -1) && (*(uint *)(iVar6 + 0x2c) < (uint)piVar5[7])) {
                *(int *)(iVar6 + 0x2c) = piVar5[7];
                *(undefined2 *)(iVar6 + 0x28) = uVar2;
                *(int *)(iVar6 + 0x24) = iVar8;
              }
            }
            uVar10 = piVar5[0xc];
            if ((uVar10 - 1 < 0xfffffffe) && (*(uint *)(param_1 + 0x134) < uVar10)) {
              *(uint *)(param_1 + 0x134) = uVar10;
            }
            FUN_ram_02e07892(piVar5[0x11],piVar5[0x10],uVar4);
            *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 2;
          }
          else if (uVar10 == 0x61756469) {
            iVar6 = *(int *)(param_1 + 0x510);
            uVar1 = *(ushort *)((int)piVar5 + 0x16);
            *(uint *)(param_1 + iVar6 * 0x18 + 0x450) = (uint)uVar1;
            *(int *)(param_1 + 0x510) = iVar6 + 1;
            iVar6 = FUN_ram_02e04190(puVar11,0);
            if (((iVar6 != 0) && (iVar8 = FUN_ram_02e03eca(iVar6,(uint)uVar1), iVar8 != -1)) &&
               (*(uint *)(iVar6 + 0x2c) < (uint)piVar5[7])) {
              *(int *)(iVar6 + 0x2c) = piVar5[7];
              *(ushort *)(iVar6 + 0x28) = uVar1;
              *(int *)(iVar6 + 0x24) = iVar8;
            }
            uVar10 = piVar5[0xc];
            if ((uVar10 - 1 < 0xfffffffe) && (*(uint *)(param_1 + 0x134) < uVar10)) {
              *(uint *)(param_1 + 0x134) = uVar10;
            }
            FUN_ram_02e07892(piVar5[0x11],piVar5[0x10],uVar4);
            *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 1;
            uVar10 = (uint)piVar5[6] >> 3 & 0xffff;
            *(char *)(param_1 + 700) = (char)uVar10;
            *(char *)(param_1 + 0x2bd) = (char)(uVar10 >> 8);
            uVar10 = (uint)piVar5[7] >> 3 & 0xffff;
            *(char *)(param_1 + 0x2be) = (char)uVar10;
            *(char *)(param_1 + 0x2bf) = (char)(uVar10 >> 8);
          }
          return 0;
        }
        iVar6 = FUN_ram_02e07a92(uVar12);
        piVar5[0x11] = iVar6;
        if (iVar6 != 0) {
          uVar10 = uVar10 - piVar5[0x10];
          goto LAB_ram_02e042f4;
        }
        piVar5[0x10] = 0;
        goto LAB_ram_02e0435e;
      }
      *(undefined1 *)((int)piVar5 + 0x35) = 0;
    }
  }
  FUN_ram_02e07792(uVar4,uVar10);
LAB_ram_02e0436a:
  FUN_ram_02e07a3c(*puVar11,auStack_38);
  return 0xffffffec;
}
