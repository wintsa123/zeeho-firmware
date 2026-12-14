// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 read_efuse_88xx、eeprom_mask_parser_88xx、FUN_000bfa80、FUN_000bfc40，使用字符串 "[ERR]local map "，并访问全局量 LAB_000c1c30，根据条件分支处理。
// 名称：FUN_000c1a3a
// 地址：0xc1a3a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000c1a3a(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char local_29 [5];

  if ((*(int *)(param_1 + 0x138) != 4) || (1 < *(uint *)(param_1 + 0x1e0))) {
    *param_2 = 0;
    return 0;
  }
  *param_2 = 1;
  iVar3 = 4;
  if (*(char *)(param_1 + 0x214) == '\0') {
    uVar5 = *(undefined4 *)(param_1 + 0xbc);
    iVar1 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))(*(undefined4 *)(param_1 + 0x120),uVar5);
    if (iVar1 == 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]local map\n");
      return 4;
    }
    iVar2 = read_efuse_88xx(param_1,0,uVar5,iVar1);
    if (iVar2 != 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]read efuse\n");
      (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar1,uVar5);
      return iVar2;
    }
    if (*(int *)(param_1 + 0x124) == 0) {
      iVar2 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))(*(undefined4 *)(param_1 + 0x120),uVar5);
      *(int *)(param_1 + 0x124) = iVar2;
      if (iVar2 == 0) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc adapter map\n");
        (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar1,uVar5);
        return 4;
      }
    }
    (**(code **)(*(int *)(param_1 + 300) + 100))(*(undefined4 *)(param_1 + 0x120),param_1 + 0x3c);
    (**(code **)(*(int *)(param_1 + 300) + 0x50))
              (*(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x124),iVar1,uVar5);
    *(undefined1 *)(param_1 + 0x214) = 1;
    (**(code **)(*(int *)(param_1 + 300) + 0x68))(*(undefined4 *)(param_1 + 0x120),param_1 + 0x3c);
    (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar1,uVar5);
  }
  uVar5 = *(undefined4 *)(param_1 + 0x124);
  uVar6 = *(undefined4 *)(param_1 + 0xc0);
  iVar1 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))(*(undefined4 *)(param_1 + 0x120),uVar6);
  if (iVar1 == 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc map\n");
    iVar2 = iVar3;
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x54))(*(undefined4 *)(param_1 + 0x120),iVar1,0xff,uVar6)
    ;
    iVar2 = eeprom_mask_parser_88xx(param_1,uVar5,iVar1);
    pcVar4 = (char *)(iVar1 + 0x15c);
    if (iVar2 == 0) {
      do {
        pcVar4 = pcVar4 + 1;
        if (*pcVar4 != -1) {
          (**(code **)(*(int *)(param_1 + 300) + 0x48))
                    (*(undefined4 *)(param_1 + 0x120),iVar1,uVar6);
          local_29[0] = '\x01';
          goto LAB_000c1c30;
        }
      } while ((char *)(iVar1 + 0x164) != pcVar4);
      local_29[0] = '\0';
      (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar1,uVar6);
      if (local_29[0] != '\0') {
LAB_000c1c30:
        uVar7 = *(uint *)(param_1 + 0xc0);
        uVar8 = uVar7 >> 4;
        iVar1 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))
                          (*(undefined4 *)(param_1 + 0x120),uVar8);
        if (iVar1 == 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc updated mask\n");
          iVar2 = iVar3;
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x54))
                    (*(undefined4 *)(param_1 + 0x120),iVar1,0,uVar8);
          iVar2 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))
                            (*(undefined4 *)(param_1 + 0x120),uVar7);
          if (iVar2 == 0) {
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc updated map\n");
            (**(code **)(*(int *)(param_1 + 300) + 0x48))
                      (*(undefined4 *)(param_1 + 0x120),iVar1,uVar8);
            iVar2 = iVar3;
          }
          else {
            (**(code **)(*(int *)(param_1 + 300) + 0x54))
                      (*(undefined4 *)(param_1 + 0x120),iVar2,0xff,uVar7);
            iVar3 = FUN_000bfa80(param_1,*(undefined4 *)(param_1 + 0x124),iVar2,iVar1);
            iVar9 = 0x150;
            if (iVar3 == 0) {
              do {
                iVar3 = FUN_000bfc40(param_1,iVar1,iVar9,local_29);
                if (iVar3 != 0) {
                  (**(code **)(*(int *)(param_1 + 300) + 0x48))
                            (*(undefined4 *)(param_1 + 0x120),iVar1,uVar8);
                  (**(code **)(*(int *)(param_1 + 300) + 0x48))
                            (*(undefined4 *)(param_1 + 0x120),iVar2,uVar7);
                  return iVar3;
                }
                if (local_29[0] == '\x01') {
                  (**(code **)(*(int *)(param_1 + 300) + 0x48))
                            (*(undefined4 *)(param_1 + 0x120),iVar1,uVar8);
                  (**(code **)(*(int *)(param_1 + 300) + 0x48))
                            (*(undefined4 *)(param_1 + 0x120),iVar2,uVar7);
                  goto LAB_000c1dc2;
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 != 0x19a);
              iVar3 = 0x200;
              do {
                iVar9 = FUN_000bfc40(param_1,iVar1,iVar3,local_29);
                if (iVar9 != 0) {
                  (**(code **)(*(int *)(param_1 + 300) + 0x48))
                            (*(undefined4 *)(param_1 + 0x120),iVar1,uVar8);
                  (**(code **)(*(int *)(param_1 + 300) + 0x48))
                            (*(undefined4 *)(param_1 + 0x120),iVar2,uVar7);
                  return iVar9;
                }
                if (local_29[0] == '\x01') {
                  (**(code **)(*(int *)(param_1 + 300) + 0x48))
                            (*(undefined4 *)(param_1 + 0x120),iVar1,uVar8);
                  (**(code **)(*(int *)(param_1 + 300) + 0x48))
                            (*(undefined4 *)(param_1 + 0x120),iVar2,uVar7);
                  goto LAB_000c1dc2;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 != 0x218);
              local_29[0] = '\0';
              (**(code **)(*(int *)(param_1 + 300) + 0x48))
                        (*(undefined4 *)(param_1 + 0x120),iVar1,uVar8);
              (**(code **)(*(int *)(param_1 + 300) + 0x48))
                        (*(undefined4 *)(param_1 + 0x120),iVar2,uVar7);
LAB_000c1dc2:
              iVar2 = 0;
              if (local_29[0] == '\x01') {
                *param_2 = 0;
              }
            }
            else {
              (**(code **)(*(int *)(param_1 + 300) + 0x48))
                        (*(undefined4 *)(param_1 + 0x120),iVar1,uVar8);
              (**(code **)(*(int *)(param_1 + 300) + 0x48))
                        (*(undefined4 *)(param_1 + 0x120),iVar2,uVar7);
              iVar2 = 0x48;
            }
          }
        }
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar1,uVar6);
    }
  }
  return iVar2;
}
