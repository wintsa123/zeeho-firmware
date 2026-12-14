// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011874、strcmp、strncmp、strtol、strlen，使用字符串 "--debug"，并访问全局量 LAB_0001128e，根据条件分支处理。
// 名称：FUN_000110bc
// 地址：0x110bc
// 组件：pngfix
// 反编译器：Ghidra 12.2

uint FUN_000110bc(int param_1,undefined4 *param_2)

{
  undefined4 *__ptr;
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  int *piVar6;
  char cVar7;
  char *param2;
  char *pcVar8;
  char *__s1;
  void *pvVar9;
  uint uVar10;
  char *unaff_r7;
  char *unaff_r8;
  char *unaff_r9;
  char *unaff_r10;
  int unaff_r11;
  bool bVar11;
  char *local_1314;
  char *local_1310;
  char *local_1308;
  size_t local_1300;
  undefined2 local_12f8;
  long local_12f4;
  uint local_12f0;
  void *local_12ec;
  undefined4 local_12e8;
  undefined2 *local_12a0;
  char *local_129c;
  char *local_1298;
  uint local_1294;
  int local_1290;
  int local_128c;
  FILE *local_126c;
  FILE *local_1268;
  undefined4 local_10c0;
  undefined4 local_10b8;
  int local_10b4;
  int local_10b0;
  undefined2 **local_10ac;
  undefined4 local_10a8;
  char acStack_102c [4104];

  param2 = (char *)*param_2;
  FUN_00011874(&local_12f8,0x58);
  param_1 = param_1 + -1;
  local_12f8 = local_12f8 & 0xf800;
  local_12f4 = 0;
  local_12f0 = 0;
  FUN_00011874(&local_12ec,0x4c);
  local_12ec = (void *)0x0;
  local_12e8 = 0x10;
  if (param_1 < 1) goto LAB_0001128e;
  unaff_r7 = "--debug";
  unaff_r8 = "--max=";
  unaff_r9 = "--max";
  unaff_r11 = 0;
  unaff_r10 = (char *)0x0;
  local_1314 = (char *)0x0;
  local_1310 = (char *)0x0;
  do {
    param_2 = param_2 + 1;
    __s1 = (char *)*param_2;
    iVar2 = strcmp(__s1,unaff_r7);
    if (iVar2 == 0) {
      local_12f8 = local_12f8 & 0xff04 | 0xe3;
      __ptr = local_12ec;
    }
    else {
      iVar2 = strncmp(__s1,unaff_r8,6);
      if (iVar2 == 0) {
        local_12f4 = strtol(__s1 + 6,(char **)0x0,10);
        __ptr = local_12ec;
        if ((local_12f8 & 0x700) == 0 || (local_12f8._1_1_ & 7) == 1) {
LAB_00011174:
          local_12f8 = CONCAT11(local_12f8._1_1_,(byte)local_12f8) & 0xf8ff | 0x200;
          __ptr = local_12ec;
        }
      }
      else {
        iVar2 = strcmp(__s1,unaff_r9);
        if (iVar2 == 0) {
          local_12f4 = 0x7fffffff;
          __ptr = local_12ec;
          if ((local_12f8 & 0x700) == 0 || (local_12f8._1_1_ & 7) == 1) goto LAB_00011174;
        }
        else {
          iVar2 = strcmp(__s1,"--optimize");
          if ((iVar2 == 0) || (((*__s1 == '-' && (__s1[1] == 'o')) && (__s1[2] == '\0')))) {
            local_12f8 = local_12f8 | 4;
            __ptr = local_12ec;
          }
          else {
            iVar2 = strncmp(__s1,"--out=",6);
            if (iVar2 == 0) {
              unaff_r10 = __s1 + 6;
              __ptr = local_12ec;
            }
            else {
              iVar2 = strncmp(__s1,"--suffix=",9);
              if (iVar2 == 0) {
                local_1314 = __s1 + 9;
                __ptr = local_12ec;
              }
              else {
                iVar2 = strncmp(__s1,"--prefix=",9);
                if (iVar2 == 0) {
                  local_1310 = __s1 + 9;
                  __ptr = local_12ec;
                }
                else {
                  iVar2 = strcmp(__s1,"--strip=none");
                  bVar1 = 0;
                  if (iVar2 == 0) goto LAB_00011294;
                  iVar2 = strcmp(__s1,"--strip=crc");
                  if (iVar2 == 0) {
                    local_12f8 = local_12f8 & 0xf8ff | 0x100;
                    __ptr = local_12ec;
                  }
                  else {
                    iVar2 = strcmp(__s1,"--strip=unsafe");
                    if (iVar2 == 0) {
                      goto LAB_00011174;
                    }
                    iVar2 = strcmp(__s1,"--strip=unused");
                    if (iVar2 == 0) {
                      local_12f8 = local_12f8 & 0xf8ff | 0x300;
                      __ptr = local_12ec;
                    }
                    else {
                      iVar2 = strcmp(__s1,"--strip=transform");
                      if (iVar2 == 0) {
                        local_12f8 = local_12f8 & 0xf8ff | 0x400;
                        __ptr = local_12ec;
                      }
                      else {
                        iVar2 = strcmp(__s1,"--strip=color");
                        if (iVar2 == 0) {
                          local_12f8 = local_12f8 & 0xf8ff | 0x500;
                          __ptr = local_12ec;
                        }
                        else {
                          iVar2 = strcmp(__s1,"--strip=all");
                          if (iVar2 == 0) {
                            local_12f8 = local_12f8 & 0xf8ff | 0x600;
                            __ptr = local_12ec;
                          }
                          else {
                            iVar2 = strcmp(__s1,"--errors");
                            if ((iVar2 == 0) || (iVar2 = strcmp(__s1,"-e"), iVar2 == 0)) {
                              local_12f8 = local_12f8 | 1;
                              __ptr = local_12ec;
                            }
                            else {
                              iVar2 = strcmp(__s1,"--warnings");
                              if ((iVar2 == 0) || (iVar2 = strcmp(__s1,"-w"), iVar2 == 0)) {
                                local_12f8 = local_12f8 | 2;
                                __ptr = local_12ec;
                              }
                              else {
                                iVar2 = strcmp(__s1,"--quiet");
                                if ((iVar2 == 0) || (iVar2 = strcmp(__s1,"-q"), iVar2 == 0)) {
                                  if ((local_12f8 & 0x18) == 0) {
                                    cVar7 = '\x01';
                                  }
                                  else {
                                    cVar7 = '\x02';
                                  }
                                  local_12f8 = CONCAT11(local_12f8._1_1_,
                                                        (byte)local_12f8 & 0xe7 | cVar7 << 3);
                                  __ptr = local_12ec;
                                }
                                else {
                                  iVar2 = strcmp(__s1,"--verbose");
                                  if ((iVar2 == 0) || (iVar2 = strcmp(__s1,"-v"), iVar2 == 0)) {
                                    local_12f8 = CONCAT11(local_12f8._1_1_,(byte)local_12f8 + ' ');
                                    __ptr = local_12ec;
                                  }
                                  else {
                                    if (*__s1 == '-') goto LAB_0001128e;
                                    if (unaff_r10 == (char *)0x0) {
                                      local_1300 = strlen(__s1);
                                      if (local_1310 != (char *)0x0) {
                                        sVar5 = strlen(local_1310);
                                        uVar10 = local_1300 + sVar5;
                                        if (0x1000 < uVar10) {
                                          pcVar8 = "";
                                          if (local_1314 != (char *)0x0) {
                                            pcVar8 = local_1314;
                                          }
                                          fprintf(stderr,"%s: output file name too long: %s%s%s\n",
                                                  param2,local_1310,__s1,pcVar8);
                                          local_12f0 = local_12f0 | 0x20;
                                          __ptr = local_12ec;
                                          goto joined_r0x00011182;
                                        }
                                        unaff_r10 = acStack_102c;
                                        memcpy(unaff_r10,local_1310,sVar5);
                                        memcpy(unaff_r10 + sVar5,__s1,local_1300);
                                        unaff_r10[uVar10] = '\0';
                                        if (local_1314 == (char *)0x0) {
                                          pcVar8 = unaff_r10;
                                          if ((local_12f8 & 0xe0) != 0) goto LAB_00011520;
                                          goto LAB_000113f4;
                                        }
                                        local_1300 = uVar10;
LAB_000115cc:
                                        local_1308 = acStack_102c;
                                        sVar5 = strlen(local_1314);
                                        if (0x1000 < sVar5 + local_1300) {
                                          fprintf(stderr,"%s: output file name too long: %s%s\n",
                                                  param2,__s1,local_1314);
                                          local_12f0 = local_12f0 | 0x20;
                                          __ptr = local_12ec;
                                          goto joined_r0x00011182;
                                        }
                                        memcpy(local_1308 + local_1300,local_1314,sVar5);
                                        local_1308[sVar5 + local_1300] = '\0';
                                        unaff_r10 = local_1308;
                                        goto LAB_000113e8;
                                      }
                                      if (local_1314 != (char *)0x0) {
                                        memcpy(acStack_102c,__s1,local_1300);
                                        acStack_102c[local_1300] = '\0';
                                        unaff_r10 = (char *)0x0;
                                        goto LAB_000115cc;
                                      }
                                      acStack_102c[local_1300] = '\0';
                                      pcVar8 = (char *)0x0;
                                      if ((local_12f8 & 0xe0) != 0) {
                                        unaff_r10 = "<none>";
                                        goto LAB_00011520;
                                      }
                                    }
                                    else {
LAB_000113e8:
                                      pcVar8 = unaff_r10;
                                      if ((local_12f8 & 0xe0) != 0) {
LAB_00011520:
                                        fprintf(stderr,"FILE %s -> %s\n",__s1,unaff_r10);
                                      }
                                    }
LAB_000113f4:
                                    FUN_00011874(&local_12a0,0x200);
                                    local_10ac = &local_12a0;
                                    local_12a0 = &local_12f8;
                                    local_1294 = 0;
                                    local_1290 = 0;
                                    local_128c = 0;
                                    local_10a8 = 0x11e75;
                                    local_126c = (FILE *)0x0;
                                    local_1268 = (FILE *)0x0;
                                    local_10c0 = 0;
                                    local_10b8 = 0;
                                    local_10b4 = 0;
                                    local_10b0 = 0;
                                    local_129c = __s1;
                                    local_1298 = pcVar8;
                                    local_126c = fopen(__s1,"rb");
                                    if (local_126c == (FILE *)0x0) {
                                      piVar6 = __errno_location();
                                      local_1294 = local_1294 | 0x10;
                                      local_1290 = *piVar6;
                                      perror(__s1);
                                    }
                                    else if ((pcVar8 == (char *)0x0) ||
                                            (local_1268 = fopen(pcVar8,"wb"),
                                            local_1268 != (FILE *)0x0)) {
                                      FUN_00011a94(&local_12a0);
                                    }
                                    else {
                                      piVar6 = __errno_location();
                                      local_1294 = local_1294 | 0x20;
                                      local_128c = *piVar6;
                                      perror(pcVar8);
                                    }
                                    if (local_10b0 != 0) {
                                      FUN_000120d0(&local_10b0);
                                    }
                                    iVar2 = local_10b4;
                                    if (local_10b4 != 0) {
                                      local_10b4 = 0;
                                      FUN_00011874(iVar2,0x4c);
                                    }
                                    uVar10 = local_1294;
                                    if (local_126c != (FILE *)0x0) {
                                      fclose(local_126c);
                                    }
                                    if (local_1268 != (FILE *)0x0) {
                                      iVar2 = ferror(local_1268);
                                      iVar3 = fflush(local_1268);
                                      iVar4 = fclose(local_1268);
                                      if ((iVar2 != 0 || iVar3 != 0) || iVar4 != 0) {
                                        uVar10 = uVar10 | 0x20;
                                        perror(local_1298);
                                        FUN_00011920(&local_12a0,5,"output write error");
                                      }
                                    }
                                    unaff_r11 = unaff_r11 + 1;
                                    unaff_r10 = (char *)0x0;
                                    *(uint *)(local_12a0 + 4) = *(uint *)(local_12a0 + 4) | uVar10;
                                    FUN_00011874(&local_12a0,0x200);
                                    __ptr = local_12ec;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
joined_r0x00011182:
    while( true ) {
      param_1 = param_1 + -1;
      local_12ec = __ptr;
      if (param_1 != 0) break;
      bVar11 = unaff_r11 != 0;
      unaff_r11 = 0;
      if (bVar11) {
        FUN_00011874(&local_12ec,0x4c);
        uVar10 = local_12f0;
        while (local_12f0 = uVar10, __ptr != (void *)0x0) {
          pvVar9 = (void *)*__ptr;
          FUN_00011874(__ptr,(__ptr[1] + 3) * 4);
          free(__ptr);
          uVar10 = local_12f0;
          __ptr = pvVar9;
        }
        FUN_00011874(&local_12f8,0x58);
        return uVar10;
      }
LAB_0001128e:
      bVar1 = FUN_00011df4(param2);
LAB_00011294:
      local_12f8 = CONCAT11(local_12f8._1_1_ & 0xf8 | bVar1 & 7,(byte)local_12f8);
      __ptr = local_12ec;
    }
  } while( true );
}
