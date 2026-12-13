// 功能：功能未能确认；取得诊断通道配置后按结果更新接收状态，在临界区内重置相应计时和记录。调用方含 0x8014314、0x8016098。
// 名称：FUN_08015e5c
// 地址：0x8015e5c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08015e5c(uint param_1,int param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined2 *local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  int local_28;
  int local_24 [2];

  local_24[0] = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = (undefined1 *)0x0;
  local_34 = (undefined2 *)0x0;
  iVar7 = FUN_08015628(param_1,local_24,&local_28,&local_2c,&local_30,&local_34);
  if (iVar7 == 0) {
    return;
  }
  iVar7 = *(int *)(local_30 + 8);
  uVar15 = FUN_0803d674();
  uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
  uVar8 = (undefined4)uVar15;
  if (*(char *)(local_34 + 4) == '\x02') {
    uVar11 = (uint)*(ushort *)(*(int *)(iVar7 + 0xc) + 4);
    if (uVar11 == param_1) {
      uVar2 = local_34[8];
      puVar12 = (undefined1 *)(uint)uVar2;
      if ((undefined1 *)(uint)*(ushort *)(*(int *)(iVar7 + 0xc) + 2) == puVar12) {
        if (local_30[5] == '\x02') {
          bVar5 = true;
          goto LAB_08015ef6;
        }
LAB_0801604a:
        if (param_2 == 0) {
          if (((**(char **)(*(int *)(local_30 + 8) + 4) == '>') &&
              ((*(char **)(*(int *)(local_30 + 8) + 4))[1] == -0x80)) &&
             (puVar12 == (undefined1 *)0x2)) {
            local_34[0x2d] = *(ushort *)(*(int *)(local_30 + 0x14) + 8) / 5;
            *(undefined1 *)(local_34 + 0x2e) = 1;
            *(undefined1 *)(local_34 + 4) = 0;
            uVar16 = CONCAT44(0xffff,local_30);
            *(undefined2 *)(*(int *)(iVar7 + 0xc) + 4) = 0xffff;
            **(undefined1 **)(*(int *)(local_30 + 8) + 0xc) = 0;
            goto LAB_08015ea8;
          }
          puVar9 = local_30;
          if (*(char *)((int)local_34 + 0x1d) == '\0') {
            uVar16 = (ulonglong)CONCAT24(uVar2,local_30);
            if (_DAT_200008a0 != (undefined1 *)0x0) goto LAB_08015ea8;
            uVar4 = *local_30;
            puVar14 = *(undefined4 **)(*(int *)(_DAT_20000874 + 8) + 4);
            uVar16 = (ulonglong)CONCAT24(uVar2,local_30);
            if (*(char *)(puVar14 + 2) != '\0') goto LAB_08015ea8;
            puVar12 = (undefined1 *)0x1;
            uVar11 = 0;
            do {
              if (((code *)*puVar14 != (code *)0x0) &&
                 (puVar9 = (undefined1 *)(*(code *)*puVar14)(uVar4), puVar12 = puVar9,
                 puVar9 != (undefined1 *)0x0)) goto LAB_08015f5e;
              uVar11 = uVar11 + 1 & 0xffff;
              puVar14 = (undefined4 *)(*(int *)(*(int *)(_DAT_20000874 + 8) + 4) + uVar11 * 0xc);
            } while (*(char *)(puVar14 + 2) == '\0');
            if (puVar12 != (undefined1 *)0x0) goto LAB_08015f5e;
            *(undefined1 *)((int)local_34 + 0x1d) = 1;
            _DAT_200008a0 = local_30;
          }
          else {
LAB_08015f5e:
            uVar16 = CONCAT44(puVar12,puVar9);
            if (*(char *)((int)local_34 + 0x1d) != '\x01') goto LAB_08015ea8;
          }
          puVar6 = local_34;
          iVar10 = FUN_08015814(local_34);
          *(undefined1 *)(puVar6 + 4) = 5;
          *(undefined1 *)(puVar6 + 0x31) = 0;
          uVar3 = *(undefined2 *)(*(int *)(local_28 + 0x10) + 4);
          puVar6[0x30] = uVar3;
          iVar13 = *(int *)(local_30 + 0xc);
          *(uint *)(puVar6 + 2) = *(ushort *)(iVar10 + 2) / 5;
          if (puVar6[8] == 0) {
            puVar6[8] = *(undefined2 *)(*(int *)(iVar7 + 0xc) + 2);
          }
          *(undefined1 *)(puVar6 + 0xe) = 5;
          *(undefined1 *)((int)puVar6 + 0x5d) =
               *(undefined1 *)(*(int *)(*(int *)(_DAT_20000874 + 8) + 8) + 1);
          *(undefined4 *)(puVar6 + 10) = *(undefined4 *)(iVar13 + 4);
          puVar6[0xc] = *(undefined2 *)(iVar13 + 8);
          *puVar6 = (short)param_1;
          uVar16 = FUN_080155f8(local_34 + 6,*(undefined4 *)(local_30 + 0x10),
                                *(undefined1 *)(local_24[0] + 4),uVar3,puVar6 + 10,param_1,
                                local_30[5],param_3);
          goto LAB_08015ea8;
        }
      }
      else {
        bVar5 = puVar12 == (undefined1 *)0x0;
        if (local_30[5] == '\x02') {
LAB_08015ef6:
          if (param_3 == 0) goto LAB_08015ed2;
        }
        else {
LAB_08015ed2:
          if (bVar5) goto LAB_0801604a;
        }
      }
      uVar8 = FUN_08015770();
      *(undefined1 *)(local_34 + 4) = 0;
      *(undefined2 *)(*(int *)(iVar7 + 0xc) + 4) = 0xffff;
      **(undefined1 **)(*(int *)(local_30 + 8) + 0xc) = 0;
      uVar16 = CONCAT44(0xffff,uVar8);
      goto LAB_08015ea8;
    }
  }
  uVar16 = CONCAT44(uVar11,uVar8);
  if ((*(char *)(local_34 + 0x10) != '\x02') ||
     (uVar16 = CONCAT44(uVar11,uVar8), (ushort)local_34[0x1c] != param_1)) goto LAB_08015ea8;
  if (local_34[0x18] == 0) {
    if (param_2 == 0) goto LAB_08016012;
LAB_08015ffa:
    uVar16 = FUN_08015770();
  }
  else {
    if ((param_2 != 0) || (local_34[0x18] != local_34[0x1a])) goto LAB_08015ffa;
LAB_08016012:
    cVar1 = **(char **)(local_34 + 0x16);
    uVar16 = (ulonglong)CONCAT14(cVar1,uVar8);
    if ((cVar1 == '>') &&
       ((uVar16 = (ulonglong)CONCAT14(cVar1,uVar8), (*(char **)(local_34 + 0x16))[1] == -0x80 &&
        (uVar16 = (ulonglong)CONCAT14(cVar1,uVar8), local_34[8] == 2)))) {
      uVar16 = CONCAT44((uint)*(ushort *)(*(int *)(local_30 + 0x14) + 8) * -0x33333333,uVar8);
      local_34[0x2d] = *(ushort *)(*(int *)(local_30 + 0x14) + 8) / 5;
      *(undefined1 *)(local_34 + 0x2e) = 1;
    }
  }
  *(undefined1 *)(local_34 + 0x10) = 0;
  local_34[0x1c] = 0xffff;
LAB_08015ea8:
  FUN_0803d6b8((int)uVar16,(int)(uVar16 >> 0x20));
  return;
}
