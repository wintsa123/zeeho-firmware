// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_0005a414、FUN_0005a6bc，操作全局量 LAB_0005ad84、LAB_0005ac90，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005ab58
// 地址：0x5ab58
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_0005ab58(int *param_1,uint *param_2,int param_3,undefined4 param_4,int *param_5,
                 undefined4 *param_6,int *param_7,undefined4 *param_8,int *param_9)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  bool bVar13;
  undefined4 *local_60;
  int *local_50;
  undefined4 local_44;
  char local_2d;
  undefined4 local_2c [2];

  iVar9 = *param_5;
  if (param_6 == (undefined4 *)0x0) {
    local_60 = param_6;
  }
  else {
    local_60 = (undefined4 *)*param_6;
  }
  iVar11 = 0;
  if (param_7 != (int *)0x0) {
    iVar11 = *param_7;
  }
  local_2c[0] = *param_8;
  if (param_2[9] == 0) {
    FUN_0009a184(param_2 + 2,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  puVar12 = param_2 + 2;
  uVar7 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  iVar2 = FUN_0009a1c8(puVar12);
  iVar5 = *param_1;
  if (iVar5 < 8) {
    if (5 < iVar5) {
LAB_0005ad84:
      if (0 < param_1[0x583]) goto LAB_0005ac90;
      if (param_2[9] == 0) {
        FUN_0009a184(puVar12,param_2[1]);
      }
      else if (param_2[1] != 0) {
        FUN_00099f5c(puVar12,*param_2);
      }
      param_2[1] = 0;
      *param_2 = 0;
      iVar5 = FUN_0009a1c8(puVar12);
      param_1[0x580] = iVar5;
      uVar7 = FUN_0005a414(param_2,param_1 + 0x1a,*param_1,param_1 + 1,param_1 + 0x34,local_2c,
                           param_4);
      if (uVar7 != 0) {
        bVar13 = 0x100 < uVar7;
        if (uVar7 != 0x101) {
          bVar13 = 4 < uVar7 - 0x200;
        }
        if (bVar13 && (uVar7 != 0x101 && uVar7 - 0x200 != 5)) {
          uVar7 = 0x102;
        }
        goto LAB_0005adfe;
      }
      iVar9 = FUN_0005a6bc(param_1 + 0x1a);
      param_1[0x583] = iVar9;
      if (*param_1 == 10) {
        if (param_2[9] == 0) {
          FUN_0009a184(puVar12,param_2[1]);
        }
        else if (param_2[1] != 0) {
          FUN_00099f5c(puVar12,*param_2);
        }
        *param_2 = 0;
        param_2[1] = 0;
        iVar9 = FUN_0009a1c8(puVar12);
        iVar11 = iVar11 - ((iVar2 - iVar9) + -0xd);
      }
LAB_0005aca2:
      iVar9 = 0;
      for (iVar5 = 0; iVar3 = FUN_0005a6c4(param_1 + 0x1a,0), iVar5 < iVar3; iVar5 = iVar5 + 1) {
        iVar3 = FUN_0005a68c(param_1 + 0x1a,0,iVar5);
        iVar9 = iVar9 + iVar3;
      }
      uVar7 = 0;
      param_1[0x583] = param_1[0x583] + -1;
      goto LAB_0005acd4;
    }
    if (iVar5 == 2) {
      if (param_1[0x583] < 1) {
        if (param_2[9] == 0) {
          FUN_0009a184(puVar12,param_2[1]);
        }
        else if (param_2[1] != 0) {
          FUN_00099f5c(puVar12,*param_2);
        }
        *param_2 = 0;
        param_2[1] = 0;
        local_50 = (int *)0x1;
        iVar5 = FUN_0009a1c8(puVar12);
        local_2d = '\0';
        local_44 = 1;
        param_1[0x580] = iVar5;
        piVar8 = param_1 + 0x34;
        piVar10 = local_50;
        do {
          local_50 = param_1 + 0x1a;
          uVar7 = FUN_00053f98(local_50,piVar8,param_2,param_4);
          if (uVar7 == 0) {
            iVar5 = (*(code *)param_1[1])(param_1[2],piVar8,local_44,&local_2d);
            if (iVar5 != 0) {
              if (iVar5 != 0x203) goto LAB_0005ae74;
              uVar7 = 0x203;
              goto LAB_0005acd4;
            }
            local_2c[0] = 1;
            param_1[0x583] = *(byte *)(param_1 + 0x1e) + 1;
            if (piVar10 != (int *)0x1) goto LAB_0005ae78;
            if (local_2d != '\0') {
              (*(code *)param_1[3])(param_1[4],piVar8);
            }
          }
          else {
            if (uVar7 != 0x101) {
LAB_0005ae74:
              uVar7 = 0x102;
            }
LAB_0005ae78:
            if (piVar10 == (int *)0x2) goto code_r0x0005ae7e;
          }
          iVar5 = param_1[0x580];
          if (param_2[9] == 0) {
            FUN_0009a184(puVar12,param_2[1]);
          }
          else if (param_2[1] != 0) {
            FUN_00099f5c(puVar12,*param_2);
          }
          *param_2 = 0;
          param_2[1] = 0;
          iVar3 = FUN_0009a1c8(puVar12);
          uVar6 = param_2[1];
          uVar4 = param_2[9];
          iVar5 = iVar5 - iVar3;
          uVar7 = iVar5 + uVar6;
          if (uVar7 < 0x20) {
            if (uVar4 != 0) {
LAB_0005aefc:
              if (uVar6 != 0) {
                FUN_00099f5c(puVar12,*param_2,uVar6);
                uVar4 = param_2[9];
              }
              goto LAB_0005af00;
            }
            param_2[1] = uVar7;
            FUN_0009a184(puVar12);
            *param_2 = 0;
            param_2[1] = 0;
          }
          else {
            if (uVar4 != 0) goto LAB_0005aefc;
            FUN_0009a184(puVar12,uVar6);
            uVar4 = param_2[9];
LAB_0005af00:
            *param_2 = 0;
            param_2[1] = 0;
            FUN_0009a184(puVar12,iVar5,uVar4 & 0xff);
          }
          piVar10 = (int *)((int)piVar10 + 1);
          local_44 = 2;
        } while( true );
      }
      FUN_0009a400(param_1 + 0x1f);
      *(undefined1 *)((int)param_1 + 0x79) = 0;
      goto LAB_0005abe4;
    }
  }
  else if (iVar5 == 10) {
    if (param_1[0x583] < 1) {
      uVar6 = param_2[1];
      uVar4 = 0xd - uVar6;
      if ((int)uVar4 < 1) {
        uVar4 = *param_2;
      }
      else {
        if (uVar4 != 0x20) {
          uVar7 = *param_2 << (uVar4 & 0xff);
        }
        uVar4 = FUN_00099df8(puVar12);
        uVar6 = param_2[1] + 0x20;
        *param_2 = uVar4;
      }
      param_2[1] = uVar6 - 0xd;
      uVar7 = (uVar7 | uVar4 >> (uVar6 - 0xd & 0xff)) & 0x1fff;
      param_1[0x20] = uVar7;
      iVar11 = uVar7 << 3;
      goto LAB_0005ad84;
    }
LAB_0005ac90:
    iVar5 = FUN_0005a3c8(param_2,param_1 + 0x1a);
    if (iVar5 == 0) goto LAB_0005aca2;
    uVar7 = 0x102;
    goto LAB_0005adfe;
  }
  iVar11 = 0;
  uVar7 = 0;
LAB_0005acd4:
  *param_5 = iVar9;
joined_r0x0005ac50:
  if (param_9 != (int *)0x0) {
    if (param_2[9] == 0) {
      FUN_0009a184(puVar12,param_2[1]);
    }
    else if (param_2[1] != 0) {
      FUN_00099f5c(puVar12,*param_2);
    }
    *param_2 = 0;
    param_2[1] = 0;
    iVar9 = FUN_0009a1c8(puVar12);
    *param_9 = (iVar2 - iVar9) + *param_9;
  }
  if (((char)param_1[0x57f] != '\0') && (uVar7 != 0)) {
    param_1[0x583] = 0;
    *(undefined2 *)(param_1 + 0x57f) = 0;
    *(undefined1 *)((int)param_1 + 0x15fe) = 0;
    param_1[0x57e] = 0;
    (*(code *)param_1[5])(param_1[6],param_1 + 0x57e);
  }
  *param_8 = local_2c[0];
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = local_60;
  }
  if (param_7 != (int *)0x0) {
    *param_7 = iVar11;
  }
  return uVar7;
code_r0x0005ae7e:
  if (uVar7 == 0) {
LAB_0005abe4:
    local_50 = param_1 + 0x1a;
    iVar9 = param_1[0x583];
    param_1[0x583] = iVar9 + -1;
    iVar9 = FUN_000549e8(local_50,(uint)*(byte *)(param_1 + 0x1e) - (iVar9 + -1));
    uVar1 = *(ushort *)(param_1 + 0x1d);
    if (iVar9 < 1) {
      local_60 = (undefined4 *)0x0;
    }
    if (param_2[9] == 0) {
      FUN_0009a184(puVar12,param_2[1]);
    }
    else if (param_2[1] != 0) {
      FUN_00099f5c(puVar12,*param_2);
    }
    *param_2 = 0;
    param_2[1] = 0;
    iVar11 = FUN_0009a1c8(puVar12);
    iVar11 = ((uint)uVar1 * 8 - (iVar2 - iVar11)) - param_3;
    *param_5 = iVar9;
    if (iVar11 < 1) {
      uVar7 = 0x102;
    }
    else {
      uVar7 = 0;
    }
    goto joined_r0x0005ac50;
  }
LAB_0005adfe:
  param_1[0x583] = 0;
  goto LAB_0005acd4;
}
