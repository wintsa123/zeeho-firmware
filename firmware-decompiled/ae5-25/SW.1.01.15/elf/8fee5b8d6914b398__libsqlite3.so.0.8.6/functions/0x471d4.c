// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00047190、FUN_00046668、FUN_0001be34、FUN_000181dc、FUN_00046750，操作全局量 LAB_0004725e、LAB_00047242，根据条件分支处理，包含循环遍历。
// 名称：FUN_000471d4
// 地址：0x471d4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000471d4(int *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int local_30;
  uint local_2c [2];

  iVar15 = (int)(char)param_1[0x11];
  iVar18 = *param_1;
  iVar12 = *(int *)(iVar18 + 4);
  iVar14 = param_1[iVar15 + 0x1e];
  uVar16 = (uint)*(ushort *)((int)param_1 + iVar15 * 2 + 0x50);
  uVar2 = *(ushort *)(*(int *)(iVar14 + 0x40) + uVar16 * 2);
  uVar8 = param_2 & 2;
  iVar17 = ((uint)*(ushort *)(iVar14 + 0x14) & ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8))) +
           *(int *)(iVar14 + 0x38);
  if (uVar8 == 0) {
LAB_0004725e:
    if (*(byte *)(iVar14 + 4) == 0) {
      local_2c[0] = (uint)*(byte *)(iVar14 + 4);
      iVar5 = FUN_00047190(param_1,local_2c);
      if (iVar5 != 0) {
        return iVar5;
      }
      bVar1 = *(byte *)(param_1 + 0x10);
      bVar4 = false;
      local_30 = 0;
      goto joined_r0x00047326;
    }
    bVar4 = false;
  }
  else {
    if (*(char *)(iVar14 + 4) == '\0') {
LAB_00047242:
      if (*(char *)((int)param_1 + 0x45) == '\0') {
        local_30 = FUN_00046668(param_1,param_2);
        if (local_30 != 0) {
          return local_30;
        }
      }
      else {
        FUN_0001be34();
        local_30 = 0;
        param_1[10] = param_1[4];
        param_1[0xb] = param_1[5];
      }
      goto LAB_0004725e;
    }
    iVar5 = FUN_000181dc(iVar14,iVar17);
    param_2 = *(int *)(iVar12 + 0x24) * 0x55555556;
    if ((int)((uint)(*(int *)(iVar12 + 0x24) * 2) / 3) <=
        (int)((uint)*(ushort *)(iVar14 + 0x10) + iVar5 + 1)) goto LAB_00047242;
    bVar4 = true;
  }
  bVar1 = *(byte *)(param_1 + 0x10);
joined_r0x00047326:
  if ((int)((uint)bVar1 << 0x1a) < 0) {
    iVar5 = FUN_00046750(*(undefined4 *)(iVar12 + 8),param_1[0xd],param_1);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = param_1[0x12];
    local_30 = 0;
  }
  else {
    iVar5 = param_1[0x12];
  }
  if ((iVar5 == 0) && (*(char *)(iVar18 + 0xb) != '\0')) {
    iVar7 = param_1[4];
    iVar10 = param_1[5];
    *(undefined1 *)(iVar18 + 0xb) = 0;
    for (iVar5 = *(int *)(*(int *)(iVar18 + 4) + 8); iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
      if (((int)((uint)*(byte *)(iVar5 + 0x40) << 0x1b) < 0) &&
         (*(undefined1 *)(iVar18 + 0xb) = 1,
         iVar10 == *(int *)(iVar5 + 0x14) && iVar7 == *(int *)(iVar5 + 0x10))) {
        *(undefined1 *)(iVar5 + 0x42) = 0;
      }
    }
  }
  local_30 = FUN_00040854(*(undefined4 *)(iVar14 + 0x48));
  if ((local_30 == 0) && (local_30 = FUN_00044d80(iVar14,iVar17,local_2c), local_30 == 0)) {
    FUN_0003290c(iVar14,uVar16,local_2c[0] & 0xffff,&local_30);
    if (local_30 == 0) {
      if (*(char *)(iVar14 + 4) == '\0') {
        iVar17 = param_1[(char)param_1[0x11] + 0x1e];
        uVar2 = *(ushort *)(*(int *)(iVar17 + 0x40) + (*(ushort *)(iVar17 + 0x12) - 1) * 2);
        uVar6 = *(int *)(iVar17 + 0x38) +
                ((uint)*(ushort *)(iVar17 + 0x14) & ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)));
        if (uVar6 < *(int *)(iVar17 + 0x38) + 4U) {
          iVar12 = FUN_00032260(0x10391);
          return iVar12;
        }
        uVar9 = *(undefined4 *)(param_1[iVar15 + 0x1f] + 0x54);
        iVar18 = (**(code **)(iVar17 + 0x4c))(iVar17);
        uVar13 = *(undefined4 *)(iVar12 + 0x50);
        local_30 = FUN_00040854(*(undefined4 *)(iVar17 + 0x48));
        if (local_30 != 0) {
          return local_30;
        }
        FUN_00044ea0(iVar14,uVar16,uVar6 - 4,iVar18 + 4,uVar13,uVar9,&local_30);
        if (local_30 != 0) {
          return local_30;
        }
        FUN_0003290c(iVar17,*(ushort *)(iVar17 + 0x12) - 1,iVar18,&local_30);
        if (local_30 != 0) {
          return local_30;
        }
      }
      local_30 = FUN_00045058(param_1);
      if (local_30 == 0) {
        iVar12 = (int)(char)param_1[0x11];
        iVar17 = 0;
        if (iVar15 < iVar12) {
          do {
            local_30 = iVar17;
            piVar11 = param_1 + iVar12 + 0x1e;
            do {
              cVar3 = (char)iVar12 + -1;
              if (iVar12 <= iVar15) {
                local_30 = FUN_00045058(param_1);
                if (local_30 != 0) {
                  return local_30;
                }
                goto LAB_000473f2;
              }
              *(char *)(param_1 + 0x11) = cVar3;
              iVar17 = *piVar11;
              piVar11 = piVar11 + -1;
              iVar12 = (int)cVar3;
            } while (iVar17 == 0);
            FUN_0004264c(*(undefined4 *)(iVar17 + 0x48));
            iVar12 = (int)(char)param_1[0x11];
            iVar17 = local_30;
          } while( true );
        }
LAB_000473f2:
        if (bVar4) {
          *(undefined1 *)((int)param_1 + 0x42) = 2;
          uVar2 = *(ushort *)(iVar14 + 0x12);
          if (uVar16 < uVar2) {
            param_1[0xf] = 1;
          }
          else {
            param_1[0xf] = -1;
            *(ushort *)((int)param_1 + iVar15 * 2 + 0x50) = uVar2 - 1;
          }
        }
        else {
          local_30 = FUN_0004341c(param_1);
          if (uVar8 != 0) {
            *(undefined1 *)((int)param_1 + 0x42) = 3;
          }
        }
      }
    }
  }
  return local_30;
}
