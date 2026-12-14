// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strncmp、strstr、mkdir、__errno_location，使用字符串 "DIR="，并访问全局量 LAB_000bf70e，根据条件分支处理。
// 名称：FUN_000bf634
// 地址：0xbf634
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000bf634(int param_1,int param_2)

{
  bool bVar1;
  char *__s1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  group *pgVar5;
  size_t sVar6;
  size_t sVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  __gid_t __group;
  char *pcVar11;
  char *local_94;
  sockaddr local_90 [7];

  iVar9 = *(int *)(param_1 + 0xcc);
  __s1 = strdup(*(char **)(iVar9 + 0x20));
  if (__s1 != (char *)0x0) {
    iVar2 = strncmp(__s1,"DIR=",4);
    if (iVar2 == 0) {
      pcVar11 = __s1 + 4;
      pcVar3 = strstr(pcVar11," GROUP=");
      pcVar10 = pcVar3;
      if (pcVar3 != (char *)0x0) {
        pcVar10 = pcVar3 + 7;
        *pcVar3 = '\0';
      }
    }
    else {
      pcVar10 = *(char **)(iVar9 + 0x24);
      pcVar11 = __s1;
    }
    iVar9 = mkdir(pcVar11,0x1f8);
    if (iVar9 < 0) {
      piVar4 = __errno_location();
      if (*piVar4 != 0x11) {
        pcVar10 = strerror(*piVar4);
        FUN_000204c8(5,"mkdir[ctrl_interface=%s]: %s",pcVar11,pcVar10);
        goto LAB_000bf70e;
      }
      FUN_000204c8(2,"Using existing control interface directory.");
    }
    iVar9 = chmod(pcVar11,0x1f8);
    if (iVar9 < 0) {
      piVar4 = __errno_location();
      pcVar3 = strerror(*piVar4);
      FUN_000204c8(5,"CTRL: Could not chmod directory: %s",pcVar3);
    }
    if (pcVar10 == (char *)0x0) {
      bVar1 = false;
      __group = 0;
LAB_000bf78e:
      sVar6 = strlen(pcVar11);
      sVar7 = strlen((char *)(param_1 + 0x50));
      if (sVar6 + sVar7 + 1 < 0x6c) {
        iVar9 = socket(1,2,0);
        *(int *)(param_2 + 4) = iVar9;
        if (iVar9 < 0) {
          piVar4 = __errno_location();
          pcVar10 = strerror(*piVar4);
          pcVar11 = "socket(PF_UNIX): %s";
LAB_000bf784:
          FUN_000204c8(5,pcVar11,pcVar10);
        }
        else {
          memset(local_90,0,0x6e);
          local_90[0].sa_family = 1;
          pcVar11 = (char *)FUN_000bf59c(param_1);
          if (pcVar11 != (char *)0x0) {
            FUN_000252c2(local_90[0].sa_data,pcVar11,0x6c);
            iVar9 = bind(*(int *)(param_2 + 4),local_90,0x6e);
            if (iVar9 < 0) {
              piVar4 = __errno_location();
              pcVar10 = strerror(*piVar4);
              FUN_000204c8(2,"ctrl_iface bind(PF_UNIX) failed: %s",pcVar10);
              iVar9 = connect(*(int *)(param_2 + 4),local_90,0x6e);
              if (-1 < iVar9) {
                FUN_000204c8(3,"ctrl_iface exists and seems to be in use - cannot override it");
                FUN_000204c8(3,"Delete \'%s\' manually if it is not used anymore",pcVar11);
                free(pcVar11);
                goto LAB_000bf70e;
              }
              FUN_000204c8(2,
                           "ctrl_iface exists, but does not allow connections - assuming it was leftover from forced program termination"
                          );
              iVar9 = unlink(pcVar11);
              if (-1 < iVar9) {
                iVar9 = bind(*(int *)(param_2 + 4),local_90,0x6e);
                if (iVar9 < 0) {
                  pcVar10 = strerror(*piVar4);
                  pcVar3 = "supp-ctrl-iface-init: bind(PF_UNIX): %s";
                  goto LAB_000bf72c;
                }
                FUN_000204c8(2,"Successfully replaced leftover ctrl_iface socket \'%s\'",pcVar11);
                goto LAB_000bf87c;
              }
              pcVar10 = strerror(*piVar4);
              pcVar3 = "Could not unlink existing ctrl_iface socket \'%s\': %s";
            }
            else {
LAB_000bf87c:
              if ((bVar1) && (iVar9 = lchown(pcVar11,0xffffffff,__group), iVar9 < 0)) {
                piVar4 = __errno_location();
                pcVar10 = strerror(*piVar4);
                FUN_000204c8(5,"lchown[ctrl_interface=%s,gid=%d]: %s",pcVar11,__group,pcVar10);
                goto LAB_000bf732;
              }
              iVar9 = chmod(pcVar11,0x1f8);
              if (-1 < iVar9) {
                free(pcVar11);
                uVar8 = fcntl(*(int *)(param_2 + 4),3);
                if ((-1 < (int)uVar8) &&
                   (iVar9 = fcntl(*(int *)(param_2 + 4),4,uVar8 | 0x800), iVar9 < 0)) {
                  piVar4 = __errno_location();
                  pcVar10 = strerror(*piVar4);
                  FUN_000204c8(3,"fcntl(ctrl, O_NONBLOCK): %s",pcVar10);
                }
                FUN_00025670(*(undefined4 *)(param_2 + 4),0xbf9f9,param_1,param_2);
                FUN_00020a1c(0xbfdb1);
                free(__s1);
                return 0;
              }
              piVar4 = __errno_location();
              pcVar10 = strerror(*piVar4);
              pcVar3 = "chmod[ctrl_interface=%s]: %s";
            }
            FUN_000204c8(5,pcVar3,pcVar11,pcVar10);
            goto LAB_000bf732;
          }
        }
      }
      else {
        FUN_000204c8(5,"ctrl_iface path limit exceeded");
      }
    }
    else {
      pgVar5 = getgrnam(pcVar10);
      if (pgVar5 == (group *)0x0) {
        __group = strtol(pcVar10,&local_94,10);
        if ((*pcVar10 != '\0') && (*local_94 == '\0')) {
          FUN_000204c8(2,"ctrl_interface_group=%d",__group);
          goto LAB_000bf6ce;
        }
        pcVar3 = "CTRL: Invalid group \'%s\'";
        pcVar11 = (char *)0x0;
LAB_000bf72c:
        FUN_000204c8(5,pcVar3,pcVar10);
        goto LAB_000bf732;
      }
      __group = pgVar5->gr_gid;
      FUN_000204c8(2,"ctrl_interface_group=%d (from group name \'%s\')",__group,pcVar10);
LAB_000bf6ce:
      iVar9 = lchown(pcVar11,0xffffffff,__group);
      if (-1 < iVar9) {
        iVar9 = chmod(pcVar11,0x1e8);
        if (-1 < iVar9) {
          bVar1 = true;
          goto LAB_000bf78e;
        }
        piVar4 = __errno_location();
        pcVar10 = strerror(*piVar4);
        pcVar11 = "CTRL: chmod[ctrl_interface]: %s";
        goto LAB_000bf784;
      }
      piVar4 = __errno_location();
      pcVar10 = strerror(*piVar4);
      FUN_000204c8(5,"lchown[ctrl_interface=%s,gid=%d]: %s",pcVar11,__group,pcVar10);
    }
  }
LAB_000bf70e:
  pcVar11 = (char *)0x0;
LAB_000bf732:
  if (-1 < *(int *)(param_2 + 4)) {
    close(*(int *)(param_2 + 4));
    *(undefined4 *)(param_2 + 4) = 0xffffffff;
  }
  if (pcVar11 != (char *)0x0) {
    unlink(pcVar11);
    free(pcVar11);
  }
  free(__s1);
  return 0xffffffff;
}
