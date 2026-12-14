// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bab0、FUN_0008b864、FUN_00096dd6、FUN_000986b4、FUN_0008cd78，使用字符串 "%2u%c"，并访问全局量 LAB_00080a6e，根据条件分支处理。
// 名称：FUN_00080940
// 地址：0x80940
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080940(char *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  char local_2d;
  undefined4 local_2c [2];

  local_2d = '\0';
  iVar2 = FUN_0008bab0(param_1,0x3a);
  if (iVar2 == 0) {
    iVar2 = FUN_0008b864(param_1,0x2d);
    if (iVar2 == 0) {
LAB_00080a6e:
      if (*param_1 == '@') {
        local_2c[0] = FUN_00096dd6(param_1 + 1,0,10);
        piVar5 = (int *)FUN_000986b4();
        if ((*piVar5 == 0) &&
           (puVar6 = (undefined4 *)FUN_0008cd78(local_2c), puVar6 != (undefined4 *)0x0)) {
          uVar7 = puVar6[1];
          uVar8 = puVar6[2];
          uVar9 = puVar6[3];
          *param_2 = *puVar6;
          param_2[1] = uVar7;
          param_2[2] = uVar8;
          param_2[3] = uVar9;
          uVar7 = puVar6[5];
          uVar8 = puVar6[6];
          uVar9 = puVar6[7];
          param_2[4] = puVar6[4];
          param_2[5] = uVar7;
          param_2[6] = uVar8;
          param_2[7] = uVar9;
          uVar7 = puVar6[9];
          uVar8 = puVar6[10];
          param_2[8] = puVar6[8];
          param_2[9] = uVar7;
          param_2[10] = uVar8;
          return;
        }
        local_2d = '1';
        goto LAB_00080a0a;
      }
      uVar11 = param_2[5];
      iVar2 = FUN_0008b878(param_1,0x2e);
      iVar2 = iVar2 - (int)param_1;
      puVar6 = param_2 + 1;
      if (iVar2 == 2) {
        iVar2 = FUN_0009d07a(param_1,"%2u%c",puVar6,&local_2d);
        bVar16 = iVar2 < 0;
        bVar17 = iVar2 == 0;
        bVar15 = false;
LAB_00080ad4:
        if (bVar17 || bVar16 != bVar15) goto LAB_00080a0a;
      }
      else {
        puVar12 = param_2 + 2;
        if (iVar2 == 4) {
          iVar2 = FUN_0009d07a(param_1,&DAT_000bcebe,puVar12,puVar6,&local_2d);
          bVar15 = SBORROW4(iVar2,1);
          bVar16 = iVar2 + -1 < 0;
          bVar17 = iVar2 == 1;
          goto LAB_00080ad4;
        }
        puVar13 = param_2 + 3;
        if (iVar2 == 6) {
          iVar2 = FUN_0009d07a(param_1,&DAT_000bcebb,puVar13,puVar12,puVar6,&local_2d);
          bVar15 = SBORROW4(iVar2,2);
          bVar16 = iVar2 + -2 < 0;
          bVar17 = iVar2 == 2;
          goto LAB_00080ad4;
        }
        puVar14 = param_2 + 4;
        if (iVar2 == 8) {
          iVar2 = FUN_0009d07a(param_1,&DAT_000bceb8,puVar14,puVar13,puVar12,puVar6,&local_2d);
          if (iVar2 < 4) goto LAB_00080a0a;
LAB_00080b9c:
          param_2[4] = param_2[4] + -1;
        }
        else {
          if (iVar2 != 10) {
            if ((iVar2 != 0xc) ||
               (iVar2 = FUN_0009d07a(param_1,"%4u%2u%2u%2u%2u%c",param_2 + 5,puVar14,puVar13,puVar12
                                     ,puVar6,&local_2d), iVar2 < 5)) goto LAB_00080a0a;
            param_2[5] = param_2[5] + -0x76c;
            goto LAB_00080b9c;
          }
          iVar2 = FUN_0009d07a(param_1,&DAT_000bceb5,param_2 + 5,puVar14,puVar13,puVar12,puVar6,
                               &local_2d);
          if (iVar2 < 5) goto LAB_00080a0a;
          param_2[4] = param_2[4] + -1;
          if (0x31 < (int)uVar11) {
            uVar10 = (uVar11 / 100) * 100 + param_2[5];
            if (uVar10 < uVar11 - 0x32) {
              uVar10 = uVar10 + 100;
            }
            param_2[5] = uVar10;
            if (uVar11 + 0x32 < (uint)param_2[5]) {
              param_2[5] = param_2[5] - 100;
            }
          }
        }
      }
      *param_2 = 0;
      if (local_2d == '.') {
        iVar2 = FUN_0008b864(param_1);
        goto LAB_000809b0;
      }
    }
    else {
      pcVar4 = &local_2d;
      iVar2 = FUN_0009d07a(param_1,&DAT_000bce9c,param_2 + 5,param_2 + 4,param_2 + 3,param_2 + 2,
                           &local_2d);
      if ((iVar2 < 4) &&
         (iVar2 = FUN_0009d07a(param_1,"%u-%u-%u%c",param_2 + 5,param_2 + 4,param_2 + 3,&local_2d,
                               pcVar4), iVar2 < 3)) goto LAB_00080a6e;
      param_2[5] = param_2[5] + -0x76c;
      param_2[4] = param_2[4] + -1;
    }
LAB_00080a54:
    cVar1 = local_2d;
  }
  else {
    puVar6 = param_2 + 2;
    puVar12 = param_2 + 1;
    iVar3 = FUN_0009d07a(param_1,"%u:%u%c",puVar6,puVar12,&local_2d);
    if (1 < iVar3) {
LAB_000809a0:
      if (local_2d == ':') {
LAB_000809b0:
        iVar2 = FUN_0009d07a(iVar2 + 1,&DAT_000bcea5,param_2,&local_2d);
        if (iVar2 == 1) {
          return;
        }
      }
      goto LAB_00080a54;
    }
    puVar13 = param_2 + 4;
    puVar14 = param_2 + 3;
    iVar3 = FUN_0009d07a(param_1,"%u.%u-%u:%u%c",puVar13,puVar14,puVar6,puVar12,&local_2d);
    if (3 < iVar3) {
LAB_0008099a:
      param_2[4] = param_2[4] + -1;
      goto LAB_000809a0;
    }
    iVar3 = FUN_0009d07a(param_1,&DAT_000bce6e,param_2 + 5,puVar13,puVar14,puVar6,puVar12,&local_2d)
    ;
    if ((4 < iVar3) ||
       (iVar3 = FUN_0009d07a(param_1,&DAT_000bce7f,param_2 + 5,puVar13,puVar14,puVar6,puVar12,
                             &local_2d), 4 < iVar3)) {
      param_2[5] = param_2[5] + -0x76c;
      goto LAB_0008099a;
    }
    pcVar4 = (char *)FUN_0008d340(param_1,"%b %d %T %Y",param_2);
    if (pcVar4 == (char *)0x0) goto LAB_00080a0a;
    cVar1 = *pcVar4;
  }
  if (cVar1 == '\0') {
    return;
  }
LAB_00080a0a:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("invalid date \'%s\'",param_1);
}
