// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0001f48c、FUN_00018018、FUN_0001f4c8、FUN_00034e6c，使用字符串 "database schema is locked: %s"，并访问全局量 LAB_0006e82c，根据条件分支处理。
// 名称：FUN_0006e69c
// 地址：0x6e69c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0006e69c(int param_1,int param_2,int param_3,byte param_4,undefined4 param_5,
                 undefined4 *param_6,int *param_7)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int extraout_r1;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int local_210;
  int local_20c;
  int local_208 [2];
  int *local_200;
  uint local_1fc;
  char local_1f7;
  undefined1 auStack_80 [17];
  char local_6f;
  undefined4 local_58;
  int local_54;
  int local_34;

  local_210 = 0;
  memset(local_208,0,0x98);
  memset(auStack_80,0,0x58);
  iVar4 = *(int *)(param_1 + 0x14);
  local_58 = param_5;
  if (0 < iVar4) {
    iVar9 = 0;
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x10) + iVar9 * 0x10 + 4);
      if (iVar7 != 0) {
        if (*(char *)(iVar7 + 9) != '\0') {
          FUN_0001f48c(iVar7);
        }
        uVar2 = FUN_00018018(iVar7,1);
        if ((*(char *)(iVar7 + 9) != '\0') &&
           (iVar4 = *(int *)(iVar7 + 0xc) + -1, *(int *)(iVar7 + 0xc) = iVar4, iVar4 == 0)) {
          FUN_0001f4c8(iVar7);
        }
        if (uVar2 != 0) {
          FUN_00034e6c(param_1,uVar2,"database schema is locked: %s",
                       *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar9 * 0x10));
          bVar1 = uVar2 == 0xc0a;
          goto LAB_0006e82c;
        }
        iVar4 = *(int *)(param_1 + 0x14);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar4);
  }
  FUN_0001d230(param_1);
  local_208[0] = param_1;
  if ((param_3 < 0) || ((param_3 != 0 && (*(char *)(param_2 + param_3 + -1) == '\0')))) {
    FUN_0006a768(local_208,param_2,&local_210);
LAB_0006e746:
    iVar4 = local_208[0];
    if (local_1fc == 0x65) {
      local_1fc = 0;
    }
    if ((local_1f7 != '\0') && (iVar9 = *(int *)(local_208[0] + 0x14), 0 < iVar9)) {
      iVar7 = 0;
      do {
        iVar11 = iVar7 * 0x10;
        iVar8 = *(int *)(*(int *)(iVar4 + 0x10) + iVar11 + 4);
        if (iVar8 != 0) {
          if (*(char *)(iVar8 + 8) == '\0') {
            iVar9 = FUN_000438b4();
            if ((iVar9 == 0xc0a || iVar9 == 7) && ((*(uint *)(iVar4 + 0x44) & 0xffff00) == 0)) {
              FUN_0001d574(iVar4);
              iVar9 = extraout_r1;
            }
            if (iVar9 != 0) break;
            FUN_00025590(iVar8,1,&local_20c);
            if (**(int **)(*(int *)(iVar4 + 0x10) + iVar11 + 0xc) != local_20c) {
              FUN_00026400(iVar4,iVar7);
              local_1fc = 0x11;
            }
            FUN_0004851c(iVar8);
          }
          else {
            FUN_00025590(iVar8,1,&local_20c);
            if (**(int **)(*(int *)(iVar4 + 0x10) + iVar11 + 0xc) != local_20c) {
              FUN_00026400(iVar4,iVar7);
              iVar9 = *(int *)(iVar4 + 0x14);
              local_1fc = 0x11;
              goto LAB_0006ea0a;
            }
          }
          iVar9 = *(int *)(iVar4 + 0x14);
        }
LAB_0006ea0a:
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar9);
    }
    uVar2 = local_1fc;
    piVar3 = local_200;
    if (*(char *)(param_1 + 0x45) == '\0') {
      if (param_7 != (int *)0x0) {
        *param_7 = local_54;
      }
      bVar1 = local_1fc == 0xc0a;
      if (local_1fc != 0) goto LAB_0006e77a;
      if (local_200 == (int *)0x0) {
        if (*(char *)(param_1 + 0x99) != '\0') goto LAB_0006ea72;
        *param_6 = 0;
        if (local_210 != 0) goto LAB_0006e7d2;
        *(undefined4 *)(param_1 + 0x34) = 0;
        goto LAB_0006ea5e;
      }
      if (local_6f != '\0') {
        if (local_6f == '\x02') {
          FUN_00026fa0(local_200,4);
          iVar4 = 0xc;
          uVar5 = 8;
          pcVar6 = "selectid";
        }
        else {
          FUN_00026fa0(local_200,8);
          iVar4 = 8;
          pcVar6 = "addr";
          uVar5 = 0;
        }
        puVar10 = (undefined4 *)(&UNK_00098980 + (uVar5 + 1) * 4);
        piVar3 = local_200;
        iVar9 = uVar5 + 1;
        while( true ) {
          if (*(char *)(*piVar3 + 0x45) == '\0') {
            FUN_0002c720(piVar3,~uVar5 + iVar9,0,pcVar6,0);
            piVar3 = local_200;
          }
          if (iVar4 <= iVar9) break;
          puVar10 = puVar10 + 1;
          pcVar6 = (char *)*puVar10;
          iVar9 = iVar9 + 1;
        }
        goto LAB_0006e77c;
      }
      if (*(char *)(param_1 + 0x99) == '\0') goto LAB_0006e788;
LAB_0006e7b6:
      if (*(char *)(param_1 + 0x45) != '\0') {
        uVar2 = 0;
        goto LAB_0006e7c2;
      }
      *param_6 = local_200;
      uVar2 = 0;
      if (local_210 == 0) {
        *(undefined4 *)(param_1 + 0x34) = 0;
        goto LAB_0006ea5e;
      }
LAB_0006e7d2:
      FUN_00034e6c(param_1,uVar2,"%s");
      FUN_0001cfe0(param_1,local_210);
    }
    else {
      uVar2 = 7;
      local_1fc = 7;
      if (param_7 == (int *)0x0) {
        bVar1 = false;
      }
      else {
        bVar1 = false;
        *param_7 = local_54;
LAB_0006e77a:
        uVar2 = local_1fc;
      }
LAB_0006e77c:
      if (*(char *)(param_1 + 0x99) == '\0') {
        if (piVar3 != (int *)0x0) {
LAB_0006e788:
          iVar4 = FUN_0001daa4(*piVar3,param_2,local_54 - param_2,local_54 - param_2 >> 0x1f);
          *(byte *)((int)piVar3 + 0x91) = *(byte *)((int)piVar3 + 0x91) & 0xfd | (param_4 & 1) << 1;
          piVar3[0x2c] = iVar4;
          piVar3 = local_200;
          goto LAB_0006e7ae;
        }
LAB_0006ea72:
        *param_6 = 0;
      }
      else {
LAB_0006e7ae:
        local_200 = piVar3;
        if (local_200 == (int *)0x0) goto LAB_0006ea72;
        if (uVar2 == 0) goto LAB_0006e7b6;
LAB_0006e7c2:
        FUN_00056884(local_200);
      }
      if (local_210 != 0) goto LAB_0006e7d2;
      *(uint *)(param_1 + 0x34) = uVar2;
      if (uVar2 == 0) {
LAB_0006ea5e:
        uVar2 = *(uint *)(param_1 + 0xf4);
        if (uVar2 != 0) {
          uVar2 = 0;
          goto LAB_0006ea44;
        }
      }
      else {
LAB_0006ea44:
        FUN_000277f0(param_1,uVar2);
      }
    }
    while (local_34 != 0) {
      local_34 = *(int *)(local_34 + 4);
      FUN_0001cfe0(param_1);
    }
  }
  else {
    if (param_3 <= *(int *)(param_1 + 100)) {
      iVar4 = FUN_0001daa4(param_1,param_2,param_3,param_3 >> 0x1f);
      if (iVar4 == 0) {
        local_54 = param_2 + param_3;
      }
      else {
        FUN_0006a768(local_208,iVar4,&local_210);
        local_54 = (local_54 - iVar4) + param_2;
        FUN_0001cfe0(param_1,iVar4);
      }
      goto LAB_0006e746;
    }
    FUN_00034e6c(param_1,0x12,"statement too long");
    if (*(char *)(param_1 + 0x45) == '\0') {
      uVar2 = *(uint *)(param_1 + 0x38);
      FUN_00025d28(local_208);
      uVar2 = uVar2 & 0x12;
      if (*(char *)(param_1 + 0x45) != '\0') goto LAB_0006e8b2;
      goto LAB_0006e842;
    }
    uVar2 = FUN_00027830(param_1);
    bVar1 = uVar2 == 0xc0a;
  }
LAB_0006e82c:
  FUN_00025d28(local_208);
  if (*(char *)(param_1 + 0x45) != '\0') {
    bVar1 = true;
  }
  if (bVar1) {
LAB_0006e8b2:
    uVar2 = FUN_00027830(param_1);
    return uVar2;
  }
LAB_0006e842:
  return *(uint *)(param_1 + 0x38) & uVar2;
}
