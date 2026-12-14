// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002fb48、FUN_00028d70、strcmp、FUN_0001df7c、FUN_00029030，使用字符串 "org.freedesktop.DBus"，并访问全局量 LAB_0001e19a，根据条件分支处理。
// 名称：FUN_0001e114
// 地址：0x1e114
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e114(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  void *__s1;
  uint uVar9;
  char *__s;
  char *local_64;
  undefined1 auStack_60 [60];

  iVar1 = FUN_0002fb48();
  do {
    if (iVar1 == 0) {
      return 1;
    }
    iVar8 = *(int *)(iVar1 + 8);
    uVar6 = *(uint *)(iVar8 + 8);
    uVar9 = uVar6 & 0xfffffffc;
    if (((int)(uVar6 << 0x1d) < 0) &&
       ((pcVar7 = (char *)FUN_00028d70(param_4), pcVar7 == (char *)0x0 ||
        (iVar2 = strcmp(pcVar7,*(char **)(iVar8 + 0x14)), iVar2 != 0)))) goto LAB_0001e19a;
    if ((int)(uVar9 << 0x1c) < 0) {
      if (param_2 == 0) {
        iVar2 = strcmp(*(char **)(iVar8 + 0x18),"org.freedesktop.DBus");
        if (iVar2 == 0) goto LAB_0001e15a;
      }
      else {
        iVar2 = FUN_0001df7c(param_2,*(undefined4 *)(iVar8 + 0x18));
        if (iVar2 != 0) goto LAB_0001e15a;
      }
    }
    else {
LAB_0001e15a:
      if ((int)(uVar9 << 0x1b) < 0) {
        iVar2 = FUN_00029030(param_4);
        if ((uVar6 & 0x100) != 0 && iVar2 != 0) {
          if (param_3 == 0) {
            iVar2 = strcmp(*(char **)(iVar8 + 0x1c),"org.freedesktop.DBus");
            if (iVar2 == 0) goto joined_r0x0001e1c4;
          }
          else {
            iVar2 = FUN_0001df7c(param_3,*(undefined4 *)(iVar8 + 0x1c));
            if (iVar2 != 0) {
joined_r0x0001e1c4:
              if ((-1 < (int)(uVar9 << 0x1a)) ||
                 ((pcVar7 = (char *)FUN_00028a1c(param_4), pcVar7 != (char *)0x0 &&
                  (iVar2 = strcmp(pcVar7,*(char **)(iVar8 + 0x20)), iVar2 == 0)))) {
                if ((int)(uVar9 << 0x18) < 0) {
                  pcVar7 = (char *)FUN_00028a1c(param_4);
                  if (pcVar7 != (char *)0x0) {
                    __s = *(char **)(iVar8 + 0x20);
                    sVar4 = strlen(__s);
                    iVar2 = strncmp(pcVar7,__s,sVar4);
                    if ((iVar2 == 0) &&
                       ((sVar4 < 2 || (pcVar7[sVar4] == '/' || pcVar7[sVar4] == '\0'))))
                    goto joined_r0x0001e218;
                  }
                }
                else {
joined_r0x0001e218:
                  if (((int)(uVar9 << 0x19) < 0) &&
                     (FUN_00026e98(param_4,auStack_60), 0 < *(int *)(iVar8 + 0x2c))) {
                    iVar2 = 0;
                    do {
                      __s1 = *(void **)(*(int *)(iVar8 + 0x28) + iVar2 * 4);
                      uVar6 = *(uint *)(*(int *)(iVar8 + 0x24) + iVar2 * 4);
                      iVar3 = FUN_000270a0(auStack_60);
                      if (__s1 == (void *)0x0) {
LAB_0001e2aa:
                        if (iVar3 != 0) goto LAB_0001e352;
                      }
                      else {
                        uVar9 = uVar6 & 0xf3ffffff;
                        if (iVar3 != 0x73) {
                          pcVar7 = (char *)(uint)(iVar3 != 0x6f);
                          if ((uVar6 & 0x8000000) == 0) {
                            pcVar7 = (char *)0x1;
                          }
                          if (pcVar7 == (char *)0x0) {
                            local_64 = pcVar7;
                            FUN_000277ac(auStack_60,&local_64);
                            pcVar7 = local_64;
                            sVar4 = strlen(local_64);
LAB_0001e278:
                            if ((((int)uVar9 <= (int)sVar4) || (pcVar7[sVar4 - 1] == '/')) &&
                               (((int)sVar4 <= (int)uVar9 ||
                                (*(char *)((int)__s1 + (uVar9 - 1)) == '/')))) {
                              if ((int)sVar4 <= (int)uVar9) {
                                uVar9 = sVar4;
                              }
                              iVar5 = memcmp(pcVar7,__s1,uVar9);
                              if (iVar5 == 0) goto LAB_0001e2aa;
                            }
                          }
                          goto LAB_0001e19a;
                        }
                        local_64 = (char *)0x0;
                        FUN_000277ac(auStack_60,&local_64);
                        pcVar7 = local_64;
                        sVar4 = strlen(local_64);
                        if ((uVar6 & 0x8000000) != 0) goto LAB_0001e278;
                        if ((uVar6 & 0x4000000) == 0) {
                          if ((uVar9 != sVar4) || (iVar3 = memcmp(__s1,pcVar7,uVar9), iVar3 != 0))
                          goto LAB_0001e19a;
                        }
                        else if ((((int)sVar4 < (int)uVar9) ||
                                 (iVar3 = memcmp(__s1,pcVar7,uVar9), iVar3 != 0)) ||
                                (((int)uVar9 < (int)sVar4 && (pcVar7[uVar9] != '.'))))
                        goto LAB_0001e19a;
LAB_0001e352:
                        FUN_0002700c(auStack_60);
                      }
                      iVar2 = iVar2 + 1;
                    } while (iVar2 < *(int *)(iVar8 + 0x2c));
                    iVar2 = FUN_00018e00(*(undefined4 *)(iVar8 + 4));
                  }
                  else {
                    iVar2 = FUN_00018e00(*(undefined4 *)(iVar8 + 4));
                  }
                  if ((iVar2 != 0) &&
                     (iVar8 = FUN_0002f9f0(param_5,*(undefined4 *)(iVar8 + 4)), iVar8 == 0)) {
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
      else {
        iVar2 = FUN_00029030(param_4);
        if (iVar2 == 0 || (uVar6 & 0x100) != 0) goto joined_r0x0001e1c4;
      }
    }
LAB_0001e19a:
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == *param_1) {
      return 1;
    }
  } while( true );
}
