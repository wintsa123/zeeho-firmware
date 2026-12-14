// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41598058、object、QString::arg、FUN_414dabe4、FUN_414f8bc8，使用字符串 "\'%1\' is not an ELF object (%2)"，并访问全局量 LAB_415977e6，根据条件分支处理。
// 名称：FUN_4159775a
// 地址：0x4159775a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_4159775a(uint *param_1,char *param_2,uint param_3,undefined4 param_4,int param_5,int *param_6,
            int *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  char *pcVar14;
  uint uVar15;
  bool bVar16;
  undefined4 in_stack_ffffff68;
  undefined2 uVar17;
  int local_80;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48 [2];
  uint local_40;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;

  uVar17 = (undefined2)((uint)in_stack_ffffff68 >> 0x10);
  if (param_3 < 0x40) {
    if (param_5 == 0) {
      return 2;
    }
    puVar4 = &uStack_58;
    FUN_41598058(puVar4,"\'%1\' is not an ELF object (%2)",0,0xffffffff);
    uVar7 = CONCAT22(uVar17,0x20);
    QString::arg(&local_54,puVar4,param_4,0,uVar7);
    uVar17 = (undefined2)((uint)uVar7 >> 0x10);
    FUN_414dabe4(&local_38,"file too small");
    FUN_414f8bc8(&local_50,local_38,local_34);
    QString::arg(local_48,&local_54,&local_50,0,CONCAT22(uVar17,0x20));
    uVar7 = *(undefined4 *)(param_5 + 0x24);
    *(undefined4 *)(param_5 + 0x24) = local_48[0];
    local_48[0] = uVar7;
    FUN_414d7bdc(local_48);
    FUN_414d7bdc(&local_50);
    FUN_414d7bdc(&local_54);
    goto LAB_415977e6;
  }
  if (param_2 != (char *)0x0) {
    iVar1 = strncmp(param_2,"\x7fELF",4);
    uVar17 = (undefined2)((uint)in_stack_ffffff68 >> 0x10);
    if (iVar1 == 0) {
      uVar10 = (uint)(byte)param_2[4];
      if (uVar10 - 1 < 2) {
        param_1[1] = uVar10 * 0x20;
        if (uVar10 != 1) {
          if (param_5 == 0) {
            return 3;
          }
          FUN_41598058(&uStack_58,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
          uVar7 = CONCAT22(uVar17,0x20);
          QString::arg(&local_54,&uStack_58,param_4,0,uVar7);
          uVar17 = (undefined2)((uint)uVar7 >> 0x10);
          FUN_414dabe4(&local_38,"wrong cpu architecture");
          FUN_414f8bc8(&local_50,local_38,local_34);
          QString::arg(local_48,&local_54,&local_50,0,CONCAT22(uVar17,0x20));
          goto LAB_41597918;
        }
        if (param_2[5] != '\0') {
          uVar6 = (uint)(param_2[5] != '\x01');
          *param_1 = uVar6;
          uVar10 = FUN_41597710(uVar6,param_2 + 0x28);
          uVar17 = (undefined2)((uint)in_stack_ffffff68 >> 0x10);
          if (param_3 < uVar10) {
            if (param_5 == 0) {
              return 3;
            }
            FUN_41598058(&uStack_58,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
            uVar7 = CONCAT22(uVar17,0x20);
            QString::arg(&local_54,&uStack_58,param_4,0,uVar7);
            uVar17 = (undefined2)((uint)uVar7 >> 0x10);
            FUN_414dabe4(&local_38,"unexpected e_shsize");
            FUN_414f8bc8(&local_50,local_38,local_34);
            QString::arg(local_48,&local_54,&local_50,0,CONCAT22(uVar17,0x20));
LAB_41597a9e:
            puVar2 = &local_54;
            puVar4 = &uStack_58;
            uVar7 = *(undefined4 *)(param_5 + 0x24);
            *(undefined4 *)(param_5 + 0x24) = local_48[0];
            local_48[0] = uVar7;
            FUN_414d7bdc(local_48);
            FUN_414d7bdc(&local_50);
            goto LAB_415979aa;
          }
          uVar10 = FUN_41597710(uVar6,param_2 + 0x2e);
          uVar17 = (undefined2)((uint)in_stack_ffffff68 >> 0x10);
          if ((uVar10 & 3) != 0) {
            if (param_5 == 0) {
              return 3;
            }
            FUN_41598058(&uStack_58,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
            uVar7 = CONCAT22(uVar17,0x20);
            QString::arg(&local_54,&uStack_58,param_4,0,uVar7);
            uVar17 = (undefined2)((uint)uVar7 >> 0x10);
            FUN_414dabe4(&local_38,"unexpected e_shentsize");
            FUN_414f8bc8(&local_50,local_38,local_34);
            QString::arg(local_48,&local_54,&local_50,0,CONCAT22(uVar17,0x20));
            goto LAB_41597a9e;
          }
          uVar3 = FUN_41597710(uVar6,param_2 + 0x30);
          uVar17 = (undefined2)((uint)in_stack_ffffff68 >> 0x10);
          if (param_3 < uVar3 * uVar10) {
            if (param_5 == 0) {
              return 3;
            }
            puVar4 = &uStack_60;
            puVar2 = &uStack_5c;
            FUN_41598058(puVar4,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
            uVar7 = CONCAT22(uVar17,0x20);
            QString::arg(puVar2,puVar4,param_4,0,uVar7);
            uVar17 = (undefined2)((uint)uVar7 >> 0x10);
            puVar9 = &uStack_58;
            FUN_414dabe4(&local_38,"announced %2 sections, each %3 bytes, exceed file size");
            FUN_414f8bc8(puVar9,local_38,local_34);
            puVar8 = &local_54;
            QString::arg(puVar8,puVar2,puVar9,0,CONCAT22(uVar17,0x20));
            puVar12 = &local_50;
            QString::arg(puVar12,puVar8,uVar3 & 0xffff,0,0,10,0x20);
            puVar13 = local_48;
            QString::arg(puVar13,puVar12,uVar10 & 0xffff,0,0,10,0x20);
            uVar7 = *(undefined4 *)(param_5 + 0x24);
            *(undefined4 *)(param_5 + 0x24) = local_48[0];
            local_48[0] = uVar7;
LAB_41597b76:
            FUN_414d7bdc(puVar13);
            FUN_414d7bdc(puVar12);
            FUN_414d7bdc(puVar8);
            FUN_414d7bdc(puVar9);
            FUN_414d7bdc(puVar2);
            goto LAB_41597b96;
          }
          iVar1 = FUN_415976e4(uVar6,param_2 + 0x20);
          iVar5 = FUN_41597710(uVar6,param_2 + 0x32);
          uVar17 = (undefined2)((uint)in_stack_ffffff68 >> 0x10);
          uVar6 = uVar10 & 0xffff;
          uVar15 = uVar10 * iVar5 + iVar1;
          bVar16 = !CARRY4(uVar6,uVar15);
          if (!CARRY4(uVar6,uVar15)) {
            bVar16 = uVar6 + uVar15 <= param_3;
          }
          if (((bVar16) && ((uVar15 & 3) == 0)) && (uVar15 != 0)) {
            FUN_41597722(param_1,param_2 + uVar15,local_48);
            uVar17 = (undefined2)((uint)in_stack_ffffff68 >> 0x10);
            param_1[2] = local_40;
            if ((uVar10 + local_40 < param_3) && (local_40 != 0)) {
              pcVar11 = param_2 + iVar1;
              local_80 = 0;
              do {
                if ((int)uVar3 <= local_80) {
                  return 1;
                }
                FUN_41597722(param_1,pcVar11,&local_38);
                uVar17 = (undefined2)((uint)in_stack_ffffff68 >> 0x10);
                if (local_38 != 0) {
                  pcVar14 = param_2 + local_38 + param_1[2];
                  if (param_3 < local_38 + param_1[2]) {
                    if (param_5 == 0) {
                      return 3;
                    }
                    puVar4 = &uStack_68;
                    puVar2 = &uStack_64;
                    FUN_41598058(puVar4,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
                    uVar7 = CONCAT22(uVar17,0x20);
                    QString::arg(puVar2,puVar4,param_4,0,uVar7);
                    uVar17 = (undefined2)((uint)uVar7 >> 0x10);
                    puVar9 = &uStack_60;
                    FUN_414dabe4(&local_50,"section name %2 of %3 behind end of file");
                    FUN_414f8bc8(puVar9,local_50,uStack_4c);
                    puVar8 = &uStack_5c;
                    QString::arg(puVar8,puVar2,puVar9,0,CONCAT22(uVar17,0x20));
                    puVar12 = &uStack_58;
                    QString::arg(puVar12,puVar8,local_80,local_80 >> 0x1f,0,10,0x20);
                    puVar13 = &local_54;
                    QString::arg(puVar13,puVar12,uVar3 & 0xffff,0,0,10,0x20);
                    uVar7 = *(undefined4 *)(param_5 + 0x24);
                    *(undefined4 *)(param_5 + 0x24) = local_54;
                    local_54 = uVar7;
                    goto LAB_41597b76;
                  }
                  iVar1 = qstrcmp(pcVar14,".qtmetadata");
                  if ((iVar1 == 0) || (iVar1 = qstrcmp(pcVar14,".rodata"), iVar1 == 0)) {
                    uVar17 = (undefined2)((uint)in_stack_ffffff68 >> 0x10);
                    if ((local_34 & 1) == 0) {
                      if (pcVar14[1] == 'r') {
                        if (param_5 == 0) {
                          return 3;
                        }
                        FUN_41598058(&uStack_60,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff)
                        ;
                        uVar7 = CONCAT22(uVar17,0x20);
                        QString::arg(&uStack_5c,&uStack_60,param_4,0,uVar7);
                        uVar17 = (undefined2)((uint)uVar7 >> 0x10);
                        FUN_414dabe4(&local_50,"empty .rodata. not a library.");
                        FUN_414f8bc8(&uStack_58,local_50,uStack_4c);
                        QString::arg(&local_54,&uStack_5c,&uStack_58,0,CONCAT22(uVar17,0x20));
                        goto LAB_41597f1a;
                      }
                    }
                    else {
                      if (((local_30 == 0) || (param_3 < (uint)(local_30 + local_2c))) ||
                         (local_2c == 0)) {
                        if (param_5 == 0) {
                          return 3;
                        }
                        FUN_41598058(&uStack_60,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff)
                        ;
                        uVar7 = CONCAT22(uVar17,0x20);
                        QString::arg(&uStack_5c,&uStack_60,param_4,0,uVar7);
                        uVar17 = (undefined2)((uint)uVar7 >> 0x10);
                        FUN_414dabe4(&local_50,"missing section data. This is not a library.");
                        FUN_414f8bc8(&uStack_58,local_50,uStack_4c);
                        QString::arg(&local_54,&uStack_5c,&uStack_58,0,CONCAT22(uVar17,0x20));
LAB_41597f1a:
                        puVar2 = &uStack_5c;
                        puVar4 = &uStack_60;
                        puVar9 = &uStack_58;
                        puVar8 = &local_54;
                        uVar7 = *(undefined4 *)(param_5 + 0x24);
                        *(undefined4 *)(param_5 + 0x24) = local_54;
                        local_54 = uVar7;
                        goto LAB_41597920;
                      }
                      *param_6 = local_30;
                      *param_7 = local_2c + -1;
                      if (pcVar14[1] == 'q') {
                        return 0;
                      }
                    }
                  }
                }
                pcVar11 = pcVar11 + uVar10;
                local_80 = local_80 + 1;
              } while( true );
            }
            if (param_5 == 0) {
              return 3;
            }
            puVar4 = &uStack_64;
            puVar2 = &uStack_60;
            FUN_41598058(puVar4,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
            uVar7 = CONCAT22(uVar17,0x20);
            QString::arg(puVar2,puVar4,param_4,0,uVar7);
            uVar17 = (undefined2)((uint)uVar7 >> 0x10);
            puVar9 = &uStack_5c;
            FUN_414dabe4(&local_38,"string table seems to be at %1");
            FUN_414f8bc8(puVar9,local_38,local_34);
            puVar8 = &uStack_58;
            QString::arg(puVar8,puVar2,puVar9,0,CONCAT22(uVar17,0x20));
            puVar13 = &local_54;
            uVar17 = 0;
            QString::number(CONCAT44(extraout_r1_00,puVar13),uVar15);
            puVar12 = &local_50;
            QString::arg(puVar12,puVar8,puVar13,0,CONCAT22(uVar17,0x20));
            uVar7 = *(undefined4 *)(param_5 + 0x24);
            *(undefined4 *)(param_5 + 0x24) = local_50;
            local_50 = uVar7;
          }
          else {
            if (param_5 == 0) {
              return 3;
            }
            puVar4 = &uStack_60;
            puVar2 = &uStack_5c;
            FUN_41598058(puVar4,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
            uVar7 = CONCAT22(uVar17,0x20);
            QString::arg(puVar2,puVar4,param_4,0,uVar7);
            uVar17 = (undefined2)((uint)uVar7 >> 0x10);
            puVar9 = &uStack_58;
            FUN_414dabe4(&local_38,"shstrtab section header seems to be at %1");
            FUN_414f8bc8(puVar9,local_38,local_34);
            puVar8 = &local_54;
            QString::arg(puVar8,puVar2,puVar9,0,CONCAT22(uVar17,0x20));
            puVar13 = &local_50;
            uVar17 = 0;
            QString::number(CONCAT44(extraout_r1,puVar13),uVar15);
            puVar12 = local_48;
            QString::arg(puVar12,puVar8,puVar13,0,CONCAT22(uVar17,0x20));
            uVar7 = *(undefined4 *)(param_5 + 0x24);
            *(undefined4 *)(param_5 + 0x24) = local_48[0];
            local_48[0] = uVar7;
          }
          FUN_414d7bdc(puVar12);
          FUN_414d7bdc(puVar13);
          goto LAB_41597920;
        }
        if (param_5 == 0) {
          return 3;
        }
        puVar4 = &uStack_58;
        puVar2 = &local_54;
        FUN_41598058(puVar4,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
        uVar7 = CONCAT22(uVar17,0x20);
        QString::arg(puVar2,puVar4,param_4,0,uVar7);
        uVar17 = (undefined2)((uint)uVar7 >> 0x10);
        FUN_414dabe4(&local_38,"odd endianess");
        FUN_414f8bc8(&local_50,local_38,local_34);
        QString::arg(local_48,puVar2,&local_50,0,CONCAT22(uVar17,0x20));
        uVar7 = *(undefined4 *)(param_5 + 0x24);
        *(undefined4 *)(param_5 + 0x24) = local_48[0];
        local_48[0] = uVar7;
        FUN_414d7bdc(local_48);
        FUN_414d7bdc(&local_50);
      }
      else {
        if (param_5 == 0) {
          return 3;
        }
        FUN_41598058(&uStack_58,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
        uVar7 = CONCAT22(uVar17,0x20);
        QString::arg(&local_54,&uStack_58,param_4,0,uVar7);
        uVar17 = (undefined2)((uint)uVar7 >> 0x10);
        FUN_414dabe4(&local_38,"odd cpu architecture");
        FUN_414f8bc8(&local_50,local_38,local_34);
        QString::arg(local_48,&local_54,&local_50,0,CONCAT22(uVar17,0x20));
LAB_41597918:
        puVar2 = &local_54;
        puVar4 = &uStack_58;
        puVar9 = &local_50;
        puVar8 = local_48;
        uVar7 = *(undefined4 *)(param_5 + 0x24);
        *(undefined4 *)(param_5 + 0x24) = local_48[0];
        local_48[0] = uVar7;
LAB_41597920:
        FUN_414d7bdc(puVar8);
        FUN_414d7bdc(puVar9);
      }
LAB_415979aa:
      FUN_414d7bdc(puVar2);
LAB_41597b96:
      FUN_414d7bdc(puVar4);
      return 3;
    }
  }
  if (param_5 == 0) {
    return 2;
  }
  puVar4 = local_48;
  FUN_41598058(puVar4,"\'%1\' is not an ELF object",0,0xffffffff);
  QString::arg(&local_38,puVar4,param_4,0,CONCAT22(uVar17,0x20));
  iVar1 = *(int *)(param_5 + 0x24);
  *(int *)(param_5 + 0x24) = local_38;
  local_38 = iVar1;
  FUN_414d7bdc(&local_38);
LAB_415977e6:
  FUN_414d7bdc(puVar4);
  return 2;
}
