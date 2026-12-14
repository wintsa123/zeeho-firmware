// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 time、FUN_0001be48、fopen64、fgets、fclose，使用字符串 "/proc/evms/volumes"，并访问全局量 LAB_000175c0，根据条件分支处理。
// 名称：FUN_00017420
// 地址：0x17420
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00017420(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  FILE *pFVar2;
  char *pcVar3;
  int iVar4;
  __pid_t _Var5;
  DIR *pDVar6;
  dirent64 *pdVar7;
  size_t sVar8;
  char *pcVar9;
  DIR *__dirp;
  size_t sVar10;
  char *param0;
  FILE *pFVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 uVar14;
  time_t tVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  uint local_5cc;
  uint local_5c8;
  uint local_5c4;
  undefined1 *local_5c0 [2];
  uint local_5b8 [4];
  undefined8 local_5a8;
  undefined8 local_5a0;
  uint local_598;
  int iStack_594;
  undefined1 auStack_530 [132];
  undefined1 auStack_4ac [132];
  stat64 asStack_428 [9];

  local_5a8 = 0;
  local_5c0[0] = auStack_530;
  local_5c0[1] = auStack_4ac;
  local_5a0 = 0;
  local_5b8[1] = 0;
  local_5b8[3] = 0;
  local_5b8[0] = 0;
  local_5b8[2] = 0;
  if (param_1 == (undefined4 *)0x0) {
    uVar14 = 0xffffffea;
  }
  else {
    if ((-1 < (int)(param_1[6] << 0x1e)) ||
       (tVar15 = time((time_t *)0x0), 199 < tVar15 - param_1[4])) {
      FUN_0001be48(param_1);
      pFVar2 = fopen64("/proc/evms/volumes","re");
      if (pFVar2 != (FILE *)0x0) {
        do {
          do {
            pcVar3 = fgets((char *)&local_598,100,pFVar2);
            if (pcVar3 == (char *)0x0) {
              fclose(pFVar2);
              goto LAB_000175c0;
            }
            iVar4 = __isoc99_sscanf(&local_598," %d %d %d %*s %*s %[^\n ]",&local_5cc,&local_5c8,
                                    &local_5c4,asStack_428);
            pFVar11 = stderr;
          } while (iVar4 != 4);
          if (DAT_0004f5b4 << 0x1a < 0) {
            _Var5 = getpid();
            fprintf(pFVar11,"%d: %s: %8s: ",_Var5,"libblkid","DEVNAME");
            FUN_00016e68("Checking partition %s (%d, %d)",asStack_428,local_5cc,local_5c8);
          }
          FUN_00017114(param_1,asStack_428,
                       (local_5c8 & 0xfff00) << 0xc | (local_5cc & 0xfff) << 8 | local_5c8 & 0xff,
                       local_5c8 >> 0x14 | local_5cc & 0xfffff000,0x1e,param_2,0);
        } while( true );
      }
LAB_000175c0:
      pDVar6 = opendir("/proc/lvm/VGs");
      pFVar2 = stderr;
      if (pDVar6 != (DIR *)0x0) {
        if (DAT_0004f5b4 << 0x1a < 0) {
          _Var5 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libblkid","DEVNAME");
          FUN_00016e68(0x38000,"/proc/lvm/VGs");
        }
LAB_000175f0:
        pdVar7 = readdir64(pDVar6);
        if (pdVar7 != (dirent64 *)0x0) {
          do {
            pcVar3 = pdVar7->d_name;
            if (pdVar7->d_name[0] == '.') {
              if (pdVar7->d_name[1] == '\0') goto LAB_000175f0;
              cVar1 = pdVar7->d_name[0];
            }
            else {
              cVar1 = pdVar7->d_name[0];
            }
            if (((cVar1 == '.') && (pdVar7->d_name[1] == '.')) && (pdVar7->d_name[2] == '\0'))
            goto LAB_000175f0;
            sVar8 = strlen(pcVar3);
            pcVar9 = malloc(sVar8 + 0x15);
            if (pcVar9 == (char *)0x0) break;
            sprintf(pcVar9,"%s/%s/LVs","/proc/lvm/VGs",pcVar3);
            __dirp = opendir(pcVar9);
            free(pcVar9);
            if (__dirp == (DIR *)0x0) goto LAB_000175f0;
            while (pdVar7 = readdir64(__dirp), pdVar7 != (dirent64 *)0x0) {
              while (((pcVar9 = pdVar7->d_name, pdVar7->d_name[0] != '.' ||
                      (pdVar7->d_name[1] != '\0')) &&
                     ((pdVar7->d_name[0] != '.' ||
                      ((pdVar7->d_name[1] != '.' || (pdVar7->d_name[2] != '\0'))))))) {
                sVar8 = strlen(pcVar3);
                sVar10 = strlen(pcVar9);
                param0 = malloc(sVar10 + sVar8 + 0x15);
                if (param0 == (char *)0x0) {
                  closedir(__dirp);
                  goto LAB_00017750;
                }
                sprintf(param0,"%s/%s/LVs/%s","/proc/lvm/VGs",pcVar3,pcVar9);
                pFVar2 = stderr;
                if (DAT_0004f5b4 << 0x1a < 0) {
                  _Var5 = getpid();
                  fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libblkid","DEVNAME");
                  FUN_00016e68("opening %s",param0);
                }
                pFVar11 = fopen64(param0,"re");
                pFVar2 = stderr;
                if (pFVar11 == (FILE *)0x0) {
                  if (DAT_0004f5b4 << 0x1a < 0) {
                    uVar16 = 0;
                    uVar17 = 0;
                    _Var5 = getpid();
                    fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libblkid","DEVNAME");
                    piVar20 = __errno_location();
                    FUN_00016e68("%s: (%d) %m",param0,*piVar20);
                  }
                  else {
                    uVar16 = 0;
                    uVar17 = 0;
                  }
                }
                else {
                  do {
                    pcVar12 = fgets((char *)asStack_428,0x400,pFVar11);
                    if (pcVar12 == (char *)0x0) {
                      uVar16 = 0;
                      uVar17 = 0;
                      goto LAB_000176f6;
                    }
                    iVar4 = __isoc99_sscanf(asStack_428,"device: %d:%d",&local_5c4,&local_598);
                  } while (iVar4 != 2);
                  uVar16 = (local_598 & 0xfff00) << 0xc |
                           (local_5c4 & 0xfff) << 8 | local_598 & 0xff;
                  uVar17 = local_598 >> 0x14 | local_5c4 & 0xfffff000;
LAB_000176f6:
                  fclose(pFVar11);
                }
                sprintf(param0,"%s/%s",pcVar3,pcVar9);
                pFVar2 = stderr;
                if (DAT_0004f5b4 << 0x1a < 0) {
                  _Var5 = getpid();
                  fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libblkid","DEVNAME");
                  FUN_00016e68("LVM dev %s: devno 0x%04X",param0,uVar16);
                }
                FUN_00017114(param_1,param0,uVar16,uVar17,0x14,param_2,0);
                free(param0);
                pdVar7 = readdir64(__dirp);
                if (pdVar7 == (dirent64 *)0x0) goto LAB_0001773e;
              }
            }
LAB_0001773e:
            closedir(__dirp);
            pdVar7 = readdir64(pDVar6);
            if (pdVar7 == (dirent64 *)0x0) break;
          } while( true );
        }
LAB_00017750:
        closedir(pDVar6);
      }
      piVar20 = &DAT_0004f404;
      pFVar2 = stderr;
      iVar4 = DAT_0004f404;
      while (stderr = pFVar2, iVar4 != 0) {
        if (DAT_0004f5b4 << 0x1a < 0) {
          _Var5 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libblkid","DEVNAME");
          FUN_00016e68("probing UBI volumes under %s",*piVar20);
        }
        pDVar6 = opendir((char *)*piVar20);
        if (pDVar6 != (DIR *)0x0) {
LAB_000177aa:
          pdVar7 = readdir64(pDVar6);
          if (pdVar7 != (dirent64 *)0x0) {
            while (pcVar3 = pdVar7->d_name, pdVar7->d_type == 10 || (pdVar7->d_type & 0xfd) == 0) {
              if (pdVar7->d_name[0] == '.') {
                if (pdVar7->d_name[1] == '\0') break;
                cVar1 = pdVar7->d_name[0];
              }
              else {
                cVar1 = pdVar7->d_name[0];
              }
              if ((((cVar1 == '.') && (pdVar7->d_name[1] == '.')) && (pdVar7->d_name[2] == '\0')) ||
                 ((pcVar9 = strstr(pcVar3,"ubi"), pcVar9 == (char *)0x0 ||
                  (iVar4 = strcmp(pcVar3,"ubi_ctrl"), iVar4 == 0)))) break;
              iVar4 = dirfd(pDVar6);
              iVar4 = __fxstatat64(3,iVar4,pcVar3,asStack_428,0);
              uVar17 = asStack_428[0].st_rdev._4_4_;
              uVar16 = (uint)asStack_428[0].st_rdev;
              pFVar2 = stderr;
              if ((iVar4 != 0) ||
                 (((asStack_428[0].st_mode & 0xf000) != 0x2000 ||
                  (((uint)asStack_428[0].st_rdev & 0xff) == 0 &&
                   (((uint)asStack_428[0].st_rdev >> 0xc & 0xffffff00) == 0 &&
                   (asStack_428[0].st_rdev._4_4_ & 0xfff) == 0))))) break;
              if (DAT_0004f5b4 << 0x1a < 0) {
                _Var5 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libblkid","DEVNAME");
                FUN_00016e68("UBI vol %s/%s: devno 0x%04X",*piVar20,pcVar3,uVar16);
              }
              FUN_00017114(param_1,pcVar3,uVar16,uVar17,0x32,param_2,0);
              pdVar7 = readdir64(pDVar6);
              if (pdVar7 == (dirent64 *)0x0) goto LAB_00017856;
            }
            goto LAB_000177aa;
          }
LAB_00017856:
          closedir(pDVar6);
        }
        piVar20 = piVar20 + 1;
        pFVar2 = stderr;
        iVar4 = *piVar20;
      }
      pFVar2 = fopen64("/proc/partitions","re");
      if (pFVar2 == (FILE *)0x0) {
        return 0xfffffff7;
      }
      pcVar3 = (char *)0x0;
      pcVar9 = fgets((char *)asStack_428,0x400,pFVar2);
      uVar16 = 0;
      while (pcVar9 != (char *)0x0) {
        uVar17 = uVar16 ^ 1;
        pcVar3 = local_5c0[uVar17];
        iVar4 = __isoc99_sscanf(asStack_428," %d %d %llu %128[^\n ]",&local_5c8,&local_5c4,
                                &local_598,pcVar3);
        if (iVar4 == 4) {
          uVar21 = (local_5c4 & 0xfff00) << 0xc | (local_5c8 & 0xfff) << 8 | local_5c4 & 0xff;
          uVar22 = local_5c4 >> 0x14 | local_5c8 & 0xfffff000;
          local_5b8[uVar17 * 2 + 4] = uVar21;
          local_5b8[uVar17 * 2 + 5] = uVar22;
          pFVar11 = stderr;
          if (DAT_0004f5b4 << 0x1a < 0) {
            _Var5 = getpid();
            fprintf(pFVar11,"%d: %s: %8s: ",_Var5,"libblkid","DEVNAME");
            FUN_00016e68("read device name %s",pcVar3);
          }
          sVar8 = strlen(pcVar3);
          local_5b8[uVar17 + 2] = sVar8;
          uVar13 = FUN_00037164(uVar21,uVar22);
          local_5b8[uVar17] = uVar13;
          pFVar11 = stderr;
          if (uVar13 == 0) {
            if (DAT_0004f5b4 << 0x1a < 0) {
              _Var5 = getpid();
              fprintf(pFVar11,"%d: %s: %8s: ",_Var5,"libblkid","DEVNAME");
              FUN_00016e68(" partition dev %s, devno 0x%04X",pcVar3,uVar21);
            }
            if (iStack_594 != 0 || 1 < local_598) {
              FUN_00017114(param_1,pcVar3,uVar21,uVar22,0,param_2,0);
            }
            local_5b8[uVar17 + 2] = 0;
          }
          sVar8 = local_5b8[uVar16 + 2];
          if (sVar8 != 0) {
            if (local_5b8[uVar16] == 0) {
              pcVar9 = local_5c0[uVar16];
              iVar4 = strncmp(pcVar9,pcVar3,sVar8);
              if (iVar4 != 0) goto LAB_000179d0;
            }
            else {
              pcVar9 = local_5c0[uVar16];
              iVar4 = strncmp(pcVar9,pcVar3,sVar8);
              pFVar11 = stderr;
              if (iVar4 == 0) {
                puVar18 = (undefined4 *)*param_1;
                if (puVar18 == param_1) {
LAB_00017d70:
                  local_5b8[uVar16 + 2] = 0;
                }
                else {
                  puVar19 = (undefined4 *)*puVar18;
                  do {
                    if (puVar18[0xb] == local_5b8[uVar16 * 2 + 5] &&
                        puVar18[10] == local_5b8[uVar16 * 2 + 4]) {
                      if (DAT_0004f5b4 << 0x1a < 0) {
                        _Var5 = getpid();
                        fprintf(pFVar11,"%d: %s: %8s: ",_Var5,"libblkid","DEVNAME");
                        FUN_00016e68(" freeing %s",puVar18[5]);
                      }
                      FUN_00016b9c(puVar18);
                      param_1[6] = param_1[6] | 4;
                      goto LAB_00017d70;
                    }
                    bVar23 = puVar19 != param_1;
                    puVar18 = puVar19;
                    puVar19 = (undefined4 *)*puVar19;
                  } while (bVar23);
                  local_5b8[uVar16 + 2] = 0;
                }
              }
              else {
LAB_000179d0:
                pFVar11 = stderr;
                if (DAT_0004f5b4 << 0x1a < 0) {
                  _Var5 = getpid();
                  fprintf(pFVar11,"%d: %s: %8s: ",_Var5,"libblkid","DEVNAME");
                  uVar22 = local_5b8[uVar16 * 2 + 4];
                  uVar21 = local_5b8[uVar16 * 2 + 5];
                  FUN_00016e68(" whole dev %s, devno 0x%04X",pcVar9,uVar22);
                }
                else {
                  uVar22 = local_5b8[uVar16 * 2 + 4];
                  uVar21 = local_5b8[uVar16 * 2 + 5];
                }
                FUN_00017114(param_1,pcVar9,uVar22,uVar21,0,param_2,0);
                local_5b8[uVar16 + 2] = 0;
              }
            }
          }
        }
        pcVar9 = fgets((char *)asStack_428,0x400,pFVar2);
        uVar16 = uVar17;
      }
      if (local_5b8[uVar16 + 2] != 0) {
        FUN_00017114(param_1,pcVar3,local_5b8[uVar16 * 2 + 4],local_5b8[uVar16 * 2 + 5],0,param_2,0)
        ;
      }
      fclose(pFVar2);
      FUN_0001c898(param_1);
    }
    uVar14 = 0;
  }
  return uVar14;
}
