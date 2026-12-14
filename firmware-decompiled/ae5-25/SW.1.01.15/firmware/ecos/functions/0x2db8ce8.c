// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e45098、FUN_ram_02e1b336、FUN_ram_02e1ca80、FUN_ram_02e1cbfa、FUN_ram_02e6869e，使用字符串 "[%s] subpicture (%dx%d) "，并访问全局量 DAT_ram_02eac7c8，根据条件分支处理。
// 名称：FUN_ram_02db8ce8
// 地址：0x2db8ce8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db8ce8(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;

  iVar12 = *(int *)(param_1 + 0x5c0);
  local_48 = 0;
  local_44 = 0;
  FUN_ram_02e45098(0);
  *(undefined4 *)(iVar12 + 0xbc) = 0;
  *(undefined4 *)(iVar12 + 0x88) = *(undefined4 *)(iVar12 + 100);
  *(undefined4 *)(iVar12 + 0x8c) = *(undefined4 *)(iVar12 + 0x7c);
  pcVar2 = *(char **)(iVar12 + 0x98);
  if ('\0' < *pcVar2) {
    pcVar2[0x10] = '\x01';
    pcVar2[0x11] = '\0';
    pcVar2[0x12] = '\0';
    pcVar2[0x13] = '\0';
    *(undefined4 *)(iVar12 + 0x94) = 0;
    *(undefined4 *)(iVar12 + 0x90) = 0;
    for (iVar3 = 0; pcVar2 = *(char **)(iVar12 + 0x98), iVar3 < *pcVar2; iVar3 = iVar3 + 1) {
      iVar6 = iVar3 * 0x20;
      iVar8 = *(int *)(pcVar2 + iVar6 + 8);
      pcVar1 = pcVar2 + iVar6 + 0x14;
      pcVar1[0] = '\x01';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1 = pcVar2 + iVar6 + 0x10;
      pcVar1[0] = '\x01';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      if (iVar8 == 8) {
        local_3c = 0;
        FUN_ram_02e1b336(*(undefined4 *)(pcVar2 + iVar6 + 0x1c),&local_3c);
        FUN_ram_02e1ca80(0,0x66);
        local_38 = 0;
        local_34 = 0;
        FUN_ram_02e1cbfa(&local_38,&local_34);
        FUN_ram_02e6869e("[%s] subpicture (%dx%d)\n","PE_FILE_FileSubStream",local_38,local_34);
        iVar8 = *(int *)(iVar12 + 0x98) + iVar6;
        if ((local_38 < 0x2d1) && (local_34 < 0x241)) {
          *(int *)(iVar8 + 0x10) = local_3c;
          pcVar2 = "\n";
        }
        else {
          *(undefined4 *)(iVar8 + 0x10) = 0;
          *(undefined4 *)(iVar8 + 0x14) = 0;
          pcVar2 = "is larger than (720x576). It is not support\n";
        }
        FUN_ram_02e6869e(pcVar2);
      }
      iVar8 = *(int *)(iVar12 + 0x98) + iVar6;
      if (*(int *)(iVar8 + 8) == 3) {
        local_3c = 0;
        FUN_ram_02e1b336(*(undefined4 *)(iVar8 + 0x18),&local_3c);
        if (0 < local_3c) {
          *(int *)(*(int *)(iVar12 + 0x98) + iVar6 + 0x10) = local_3c;
        }
      }
      *(int *)(iVar12 + 0x90) =
           *(int *)(iVar6 + *(int *)(iVar12 + 0x98) + 0x10) + *(int *)(iVar12 + 0x90);
    }
  }
  iVar3 = *(int *)(iVar12 + 0x90);
  *(int *)(iVar12 + 100) = *(int *)(iVar12 + 0x88) + iVar3;
  if (iVar3 != 0) {
    iVar3 = FUN_ram_02d1b476(iVar3 * 0x14);
    *(int *)(iVar12 + 0x9c) = iVar3;
    if (iVar3 != 0) {
      FUN_ram_02d10b6c(iVar3,0,*(int *)(iVar12 + 0x90) * 0x14);
      iVar3 = 0;
      iVar8 = 0;
      while (pcVar2 = *(char **)(iVar12 + 0x98), iVar3 < *pcVar2) {
        iVar13 = iVar3 * 0x20;
        iVar11 = iVar3 + 1;
        iVar6 = iVar8;
        if (*(int *)(pcVar2 + iVar13 + 0x14) != 0) {
          puVar9 = (undefined4 *)(*(int *)(iVar12 + 0x9c) + iVar8 * 0x14);
          uVar5 = *(undefined4 *)(pcVar2 + iVar11 * 0x20);
          *puVar9 = *(undefined4 *)(pcVar2 + iVar13 + 0x18);
          uVar4 = *(undefined4 *)(pcVar2 + iVar13 + 0x24);
          puVar9[1] = *(undefined4 *)(pcVar2 + iVar13 + 0x1c);
          puVar9[2] = uVar5;
          puVar9[3] = uVar4;
          FUN_ram_02e1cfc0(&DAT_ram_02eac7c8,&local_40,2);
          iVar6 = *(int *)(iVar12 + 0x98) + iVar13;
          iVar10 = *(int *)(iVar6 + 8);
          puVar9[4] = local_40;
          if (iVar10 == 8) {
            local_3c = 0;
            FUN_ram_02e1b336(*(undefined4 *)(iVar6 + 0x1c),&local_3c);
            FUN_ram_02e1ca80(0,0x66);
            local_38 = 0;
            local_34 = 0;
            FUN_ram_02e1cbfa(&local_38,&local_34);
            FUN_ram_02e6ac52(&DAT_ram_02e9faf0,"PE_FILE_FileSubStream",local_38,local_34,0x11b9);
            if ((0x2d0 < local_38) || (0x240 < local_34)) {
              local_3c = 0;
            }
            for (iVar10 = 0; iVar6 = iVar10 + iVar8, iVar10 < local_3c; iVar10 = iVar10 + 1) {
              local_40 = 0;
              FUN_ram_02d10b6c(auStack_4c,0,3);
              FUN_ram_02e17288(auStack_4c,iVar10);
              FUN_ram_02e6ac52(&DAT_ram_02e9fb1c,"PE_FILE_FileSubStream",iVar3,iVar6,auStack_4c,
                               0x11c3);
              FUN_ram_02e1cfc0(auStack_4c,&local_40,2);
              iVar7 = *(int *)(iVar12 + 0x98) + iVar13;
              puVar9 = (undefined4 *)(*(int *)(iVar12 + 0x9c) + iVar6 * 0x14);
              uVar5 = *(undefined4 *)(*(int *)(iVar12 + 0x98) + iVar11 * 0x20);
              *puVar9 = *(undefined4 *)(iVar7 + 0x18);
              uVar4 = *(undefined4 *)(iVar7 + 0x24);
              puVar9[1] = *(undefined4 *)(iVar7 + 0x1c);
              puVar9[3] = uVar4;
              puVar9[2] = uVar5;
              puVar9[4] = local_40;
            }
          }
          else {
            if (iVar10 == 3) {
              iVar3 = 0;
              local_3c = 0;
              FUN_ram_02e1b336(*(undefined4 *)(iVar6 + 0x18),&local_3c);
              if (0 < local_3c) {
                for (; iVar6 = iVar3 + iVar8, iVar3 < local_3c; iVar3 = iVar3 + 1) {
                  local_40 = 0;
                  FUN_ram_02d10b6c(auStack_4c,0,3);
                  FUN_ram_02e172aa(auStack_4c);
                  FUN_ram_02e6ac52(&DAT_ram_02e9fb54,"PE_FILE_FileSubStream",auStack_4c,0x11d9);
                  FUN_ram_02e1cfc0(auStack_4c,&local_40,2);
                  iVar10 = *(int *)(iVar12 + 0x98) + iVar13;
                  puVar9 = (undefined4 *)(*(int *)(iVar12 + 0x9c) + iVar6 * 0x14);
                  uVar5 = *(undefined4 *)(*(int *)(iVar12 + 0x98) + iVar11 * 0x20);
                  *puVar9 = *(undefined4 *)(iVar10 + 0x18);
                  uVar4 = *(undefined4 *)(iVar10 + 0x24);
                  puVar9[1] = *(undefined4 *)(iVar10 + 0x1c);
                  puVar9[3] = uVar4;
                  puVar9[2] = uVar5;
                  puVar9[4] = local_40;
                }
                goto LAB_ram_02db906a;
              }
            }
            iVar6 = iVar8 + 1;
          }
        }
LAB_ram_02db906a:
        iVar8 = iVar6;
        iVar3 = iVar11;
      }
    }
    FUN_ram_02e17bd8();
  }
  if (*(int *)(iVar12 + 0x88) == 0) {
    if ('\0' < **(char **)(iVar12 + 0x98)) {
      if (*(int *)(*(char **)(iVar12 + 0x98) + local_48 * 0x20 + 8) < 8) {
        FUN_ram_02e6869e("[EXT_TXT]\n");
        *(undefined4 *)(iVar12 + 0x84) = 4;
        FUN_ram_02e1ca80(1,100);
      }
      if (*(int *)(*(int *)(iVar12 + 0x98) + local_48 * 0x20 + 8) == 8) {
        FUN_ram_02e6869e("[EXT_IMAGE]\n");
        *(undefined4 *)(iVar12 + 0x84) = 5;
        FUN_ram_02e1ca80(1,0x66);
      }
      FUN_ram_02e1c35a(*(undefined4 *)(iVar12 + 0x94),&local_48,&local_44);
      FUN_ram_02e1c782(local_48,local_44,1);
    }
  }
  else {
    if (*(int *)(iVar12 + 0x84) - 1U < 2) {
      FUN_ram_02e1ca80(1,0x65);
    }
    if (*(int *)(iVar12 + 0x84) == 3) {
      FUN_ram_02e1ca80(1,0x66);
    }
    if (*(int *)(iVar12 + 0x84) == 0) {
      FUN_ram_02e1ca80(1,100);
    }
  }
  if (*(int *)(iVar12 + 100) != 0) {
    *(undefined4 *)(iVar12 + 0x7c) = 0;
  }
  return 0;
}
