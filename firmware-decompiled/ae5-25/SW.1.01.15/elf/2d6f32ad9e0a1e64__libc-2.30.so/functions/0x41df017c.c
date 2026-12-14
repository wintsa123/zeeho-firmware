// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dee688、malloc、FUN_41ded440、FUN_41ded9e4、FUN_41ded63c，操作全局量 LAB_41df01ac、LAB_41df04cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41df017c
// 地址：0x41df017c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41df017c(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 undefined4 param_7)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  int local_78;
  int local_74;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44 [3];
  int *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  void *local_2c;

  piVar1 = *(int **)(param_1 + 0x54);
  iVar10 = param_2[1];
  iVar8 = param_6 + *(int *)(param_1 + 0x78);
  uVar9 = *(undefined4 *)(*piVar1 + param_3 * 8);
  local_48 = 0;
  if (iVar8 < iVar10) {
LAB_41df01ac:
    iVar8 = *param_2;
    if (iVar8 == 0) {
      local_50 = *(undefined4 *)(param_1 + 100);
      iVar8 = param_2[2];
      local_4c = *(undefined4 *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = param_4;
      *(int *)(param_1 + 100) = iVar8;
      uVar2 = FUN_41dee688(param_1,param_4 + -1,*(undefined4 *)(param_1 + 0x58));
LAB_41df04cc:
      local_44[1] = 1;
      local_44[2] = 1;
      local_38 = malloc(4);
      if (local_38 == (int *)0x0) goto LAB_41df054c;
      *local_38 = param_3;
      local_48 = 0;
      local_48 = FUN_41ded440(piVar1,local_44 + 1,uVar9,param_7);
      if (local_48 != 0) goto LAB_41df046e;
LAB_41df041a:
      if (((local_44[2] != 0) &&
          (local_48 = FUN_41ded9e4(param_1,local_44 + 1,param_4,uVar9,param_7), local_48 != 0)) ||
         ((iVar10 = FUN_41ded63c(&local_48,piVar1,local_44 + 1,uVar2), iVar10 == 0 &&
          (local_48 != 0)))) {
LAB_41df046e:
        free(local_38);
        return local_48;
      }
      *(int *)(*(int *)(param_1 + 100) + param_4 * 4) = iVar10;
    }
    else {
      iVar10 = param_2[2];
      local_50 = *(undefined4 *)(param_1 + 100);
      *(int *)(param_1 + 100) = iVar10;
      local_4c = *(undefined4 *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar8;
      uVar2 = FUN_41dee688(param_1,iVar8 + -1,*(undefined4 *)(param_1 + 0x58));
      if (iVar8 == param_4) goto LAB_41df04cc;
      iVar10 = *(int *)(iVar10 + iVar8 * 4);
      param_4 = iVar8;
      if ((iVar10 != 0) && ((int)((uint)*(byte *)(iVar10 + 0x34) << 0x19) < 0)) {
        uVar3 = FUN_41ded50c(local_44 + 1,iVar10 + 4);
        if (uVar3 != 0) {
          return uVar3;
        }
        local_48 = 0;
        if (-1 < (int)((uint)*(byte *)(iVar10 + 0x34) << 0x19)) goto LAB_41df0206;
        goto LAB_41df041a;
      }
      local_44[1] = 0;
      local_44[2] = 0;
      local_38 = (int *)0x0;
    }
LAB_41df0206:
    puVar13 = local_44 + 1;
    if (param_4 < param_6) {
      local_74 = 0;
      do {
        iVar8 = param_4 + 1;
        if (*(int *)(param_1 + 0x78) < local_74) break;
        local_44[2] = 0;
        iVar5 = *(int *)(*(int *)(param_1 + 100) + iVar8 * 4);
        if (iVar5 == 0) {
          uVar3 = local_48;
          if (iVar10 != 0) goto LAB_41df0258;
        }
        else {
          local_48 = FUN_41ded1b4(puVar13,iVar5 + 4);
          if (local_48 != 0) goto LAB_41df046e;
          uVar3 = 0;
          if (iVar10 != 0) {
LAB_41df0258:
            local_48 = uVar3;
            piVar12 = *(int **)(param_1 + 0x54);
            local_34 = 0;
            local_44[0] = 0;
            uStack_30 = 0;
            local_2c = (void *)0x0;
            if (0 < *(int *)(iVar10 + 0x14)) {
              iVar5 = 0;
              do {
                local_78 = *(int *)(*(int *)(iVar10 + 0x18) + iVar5 * 4);
                iVar6 = *piVar12 + local_78 * 8;
                if ((int)((uint)*(byte *)(iVar6 + 6) << 0x1b) < 0) {
                  iVar6 = FUN_41defb04(*piVar12,piVar12 + 0x20,local_78,param_1,param_4);
                  if (iVar6 < 2) {
                    if (iVar6 == 0) {
                      iVar6 = *piVar12 + local_78 * 8;
                      goto LAB_41df0290;
                    }
                    goto LAB_41df029e;
                  }
                  iVar6 = iVar6 + param_4;
                  iVar7 = *(int *)(*(int *)(param_1 + 100) + iVar6 * 4);
                  uVar2 = *(undefined4 *)(piVar12[3] + local_78 * 4);
                  uStack_30 = 0;
                  if ((iVar7 == 0) ||
                     (local_44[0] = FUN_41ded1b4(&local_34,iVar7 + 4), local_44[0] == 0)) {
                    iVar7 = FUN_41debe50(&local_34,uVar2);
                    if (iVar7 == 0) goto LAB_41df0464;
                    iVar11 = *(int *)(param_1 + 100);
                    uVar2 = FUN_41ded820(local_44,piVar12,&local_34);
                    iVar7 = *(int *)(param_1 + 100);
                    *(undefined4 *)(iVar11 + iVar6 * 4) = uVar2;
                    if ((*(int *)(iVar7 + iVar6 * 4) != 0) || (local_44[0] == 0)) goto LAB_41df029e;
                  }
                  free(local_2c);
                  local_48 = local_44[0];
                  if (local_44[0] != 0) goto LAB_41df046e;
                  goto LAB_41df035a;
                }
LAB_41df0290:
                iVar6 = FUN_41dee71c(param_1,iVar6,param_4);
                if (iVar6 != 0) {
LAB_41df029e:
                  local_78 = local_78 * 4;
                  iVar6 = FUN_41debe50(puVar13,*(undefined4 *)(piVar12[3] + local_78));
                  if (iVar6 == 0) {
LAB_41df0464:
                    free(local_2c);
                    local_48 = 0xc;
                    goto LAB_41df046e;
                  }
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 < *(int *)(iVar10 + 0x14));
            }
            free(local_2c);
            local_48 = 0;
          }
LAB_41df035a:
          if ((local_44[2] != 0) &&
             ((local_48 = FUN_41ded440(piVar1,puVar13,uVar9,param_7), local_48 != 0 ||
              (local_48 = FUN_41ded9e4(param_1,puVar13,iVar8,uVar9,param_7), local_48 != 0))))
          goto LAB_41df046e;
        }
        uVar2 = FUN_41dee688(param_1,param_4,*(undefined4 *)(param_1 + 0x58));
        iVar10 = FUN_41ded63c(&local_48,piVar1,puVar13,uVar2);
        if (iVar10 == 0) {
          if (local_48 != 0) goto LAB_41df046e;
          local_74 = local_74 + 1;
          *(undefined4 *)(*(int *)(param_1 + 100) + iVar8 * 4) = 0;
        }
        else {
          local_74 = 0;
          *(int *)(*(int *)(param_1 + 100) + iVar8 * 4) = iVar10;
        }
        param_4 = iVar8;
      } while (iVar8 < param_6);
    }
    free(local_38);
    iVar8 = *(int *)(*(int *)(param_1 + 100) + param_6 * 4);
    if (iVar8 == 0) {
      uVar3 = 1;
      *param_2 = param_4;
      *(undefined4 *)(param_1 + 100) = local_50;
      *(undefined4 *)(param_1 + 0x28) = local_4c;
    }
    else {
      *param_2 = param_4;
      *(undefined4 *)(param_1 + 100) = local_50;
      *(undefined4 *)(param_1 + 0x28) = local_4c;
      iVar8 = FUN_41decbd0(*(undefined4 *)(iVar8 + 8),iVar8 + 0xc,param_5);
      uVar3 = (uint)(iVar8 == 0);
    }
  }
  else {
    iVar8 = iVar8 + 1;
    if (((iVar8 <= 0x7fffffff - iVar10) && (uVar3 = iVar10 + iVar8, uVar3 < 0x40000000)) &&
       (pvVar4 = realloc((void *)param_2[2],uVar3 * 4), pvVar4 != (void *)0x0)) {
      param_2[2] = (int)pvVar4;
      param_2[1] = uVar3;
      memset((void *)((int)pvVar4 + iVar10 * 4),0,iVar8 * 4);
      goto LAB_41df01ac;
    }
LAB_41df054c:
    uVar3 = 0xc;
  }
  return uVar3;
}
