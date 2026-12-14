// 功能：实现 FTC_CMapCache_Lookup：查询、读取或获取所需数据；调用 FUN_0004b060、FUN_0004aeec、FTC_Manager_LookupFace、FT_Set_Charmap、FT_Get_Char_Index，操作全局量 LAB_0004bb98、LAB_0004bbaa，根据条件分支处理，包含循环遍历。
// 名称：FTC_CMapCache_Lookup
// 地址：0x4ba4c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FTC_CMapCache_Lookup(uint *param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  char local_39;
  int *local_38;
  int local_34;
  uint uStack_30;
  uint local_2c;

  bVar9 = -1 < (int)param_3;
  if (!bVar9) {
    param_3 = 0;
  }
  if (param_1 != (uint *)0x0) {
    local_39 = '\0';
    uVar6 = param_3 * 0xd3 + (param_2 << 7 ^ param_2 >> 3) + (param_4 >> 7);
    uVar5 = uVar6 & param_1[1];
    if (uVar5 < *param_1) {
      uVar5 = param_1[1] * 2 + 1 & uVar6;
    }
    piVar8 = (int *)(param_1[3] + uVar5 * 4);
    piVar4 = &local_34;
    piVar7 = piVar8;
    uStack_30 = param_3;
    local_2c = param_4;
    local_34 = param_2;
    for (local_38 = *(int **)(param_1[3] + uVar5 * 4); local_38 != (int *)0x0;
        local_38 = (int *)local_38[2]) {
      if (local_38[3] == uVar6) {
        uVar10 = FUN_0004b060(local_38,piVar4,param_1,&local_39);
        piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 != 0) {
          if (local_39 == '\0') {
            if ((int *)*piVar8 != local_38) goto LAB_0004bb98;
            goto LAB_0004bbaa;
          }
          uVar5 = uVar6 & param_1[1];
          if (uVar5 < *param_1) {
            uVar5 = param_1[1] * 2 + 1 & uVar6;
          }
          piVar8 = (int *)(param_1[3] + uVar5 * 4);
          piVar7 = *(int **)(param_1[3] + uVar5 * 4);
          if (local_38 != piVar7) goto LAB_0004bafa;
          goto LAB_0004bbaa;
        }
      }
      piVar7 = local_38 + 2;
    }
LAB_0004bb06:
    iVar1 = FUN_0004aeec(param_1,uVar6,piVar4,&local_38);
    if (iVar1 == 0) {
LAB_0004bb18:
      piVar4 = local_38;
      if (param_4 - local_38[7] < 0x80) {
        uVar5 = (uint)*(ushort *)((int)local_38 + ((param_4 - local_38[7]) + 0x10) * 2);
        if (uVar5 != 0xffff) {
          return uVar5;
        }
        iVar1 = FTC_Manager_LookupFace(param_1[0xc],local_38[5],&local_38);
        if (iVar1 == 0) {
          if (param_3 < (uint)local_38[9]) {
            iVar1 = local_38[0x17];
            if (iVar1 != *(int *)(local_38[10] + param_3 * 4) && bVar9) {
              FT_Set_Charmap();
              uVar5 = FT_Get_Char_Index(local_38,param_4);
              FT_Set_Charmap(local_38,iVar1);
              uVar3 = (undefined2)uVar5;
            }
            else {
              uVar5 = FT_Get_Char_Index(local_38,param_4);
              uVar3 = (undefined2)uVar5;
            }
          }
          else {
            uVar3 = 0;
            uVar5 = 0;
          }
          *(undefined2 *)((int)piVar4 + ((param_4 - piVar4[7]) + 0x10) * 2) = uVar3;
          return uVar5;
        }
      }
    }
  }
  return 0;
LAB_0004bafa:
  if (piVar7 != (int *)0x0) {
    if ((int *)piVar7[2] != local_38) goto code_r0x0004bb02;
    piVar7 = piVar7 + 2;
LAB_0004bb98:
    *piVar7 = local_38[2];
    local_38[2] = *piVar8;
    *piVar8 = (int)local_38;
LAB_0004bbaa:
    uVar5 = param_1[0xc];
    piVar4 = *(int **)(uVar5 + 8);
    if (piVar4 != local_38) {
      iVar1 = *local_38;
      piVar7 = (int *)local_38[1];
      *piVar7 = iVar1;
      *(int **)(iVar1 + 4) = piVar7;
      puVar2 = (undefined4 *)piVar4[1];
      *puVar2 = local_38;
      piVar4[1] = (int)local_38;
      *local_38 = (int)piVar4;
      local_38[1] = (int)puVar2;
      *(int **)(uVar5 + 8) = local_38;
    }
    goto LAB_0004bb18;
  }
  goto LAB_0004bb06;
code_r0x0004bb02:
  piVar7 = (int *)piVar7[2];
  goto LAB_0004bafa;
}
