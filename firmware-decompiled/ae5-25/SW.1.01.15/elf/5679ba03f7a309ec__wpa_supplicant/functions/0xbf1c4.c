// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、socket、__errno_location、strerror、close，使用字符串 "Global control interface \'%s\'"，并访问全局量 LAB_000bf1f8，根据条件分支处理。
// 名称：FUN_000bf1c4
// 地址：0xbf1c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000bf1c4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  group *pgVar6;
  char *pcVar7;
  char *pcVar8;
  __gid_t __group;
  char *local_8c;
  sockaddr local_88 [7];

  pcVar8 = *(char **)(param_1 + 0x1c);
  FUN_000204c8(2,"Global control interface \'%s\'",pcVar8);
  iVar1 = socket(1,2,0);
  *(int *)(param_2 + 4) = iVar1;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    pcVar7 = "socket(PF_UNIX): %s";
LAB_000bf1f8:
    uVar4 = 5;
    pcVar8 = pcVar3;
LAB_000bf388:
    FUN_000204c8(uVar4,pcVar7,pcVar8);
LAB_000bf38c:
    if (-1 < *(int *)(param_2 + 4)) {
      close(*(int *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0xffffffff;
    }
    uVar4 = 0xffffffff;
  }
  else {
    memset(local_88,0,0x6e);
    local_88[0].sa_family = 1;
    iVar1 = strncmp(pcVar8,"@abstract:",10);
    if (iVar1 == 0) {
      local_88[0].sa_data[0] = '\0';
      FUN_000252c2(local_88[0].sa_data + 1,pcVar8 + 10,0x6b);
      iVar1 = bind(*(int *)(param_2 + 4),local_88,0x6e);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        pcVar7 = strerror(*piVar2);
        pcVar3 = "supp-global-ctrl-iface-init: bind(PF_UNIX;%s) failed: %s";
        goto LAB_000bf24c;
      }
      FUN_000204c8(2,"Using Abstract control socket \'%s\'",pcVar8 + 10);
    }
    else {
      FUN_000252c2(local_88[0].sa_data,pcVar8,0x6c);
      iVar1 = bind(*(int *)(param_2 + 4),local_88,0x6e);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        pcVar7 = strerror(*piVar2);
        FUN_000204c8(3,"supp-global-ctrl-iface-init(%s) (will try fixup): bind(PF_UNIX): %s",pcVar8,
                     pcVar7);
        iVar1 = connect(*(int *)(param_2 + 4),local_88,0x6e);
        if (-1 < iVar1) {
          FUN_000204c8(3,"ctrl_iface exists and seems to be in use - cannot override it");
          pcVar7 = "Delete \'%s\' manually if it is not used anymore";
          uVar4 = 3;
          goto LAB_000bf388;
        }
        FUN_000204c8(2,
                     "ctrl_iface exists, but does not allow connections - assuming it was leftover from forced program termination"
                    );
        iVar1 = unlink(pcVar8);
        if (iVar1 < 0) {
          pcVar7 = strerror(*piVar2);
          pcVar3 = "Could not unlink existing ctrl_iface socket \'%s\': %s";
        }
        else {
          iVar1 = bind(*(int *)(param_2 + 4),local_88,0x6e);
          if (-1 < iVar1) {
            FUN_000204c8(2,"Successfully replaced leftover ctrl_iface socket \'%s\'",pcVar8);
            goto LAB_000bf328;
          }
          pcVar7 = strerror(*piVar2);
          pcVar3 = "supp-glb-iface-init: bind(PF_UNIX;%s): %s";
        }
LAB_000bf24c:
        FUN_000204c8(5,pcVar3,pcVar8,pcVar7);
        goto LAB_000bf38c;
      }
LAB_000bf328:
      FUN_000204c8(2,"Using UNIX control socket \'%s\'",pcVar8);
      pcVar3 = *(char **)(param_1 + 0x20);
      if (pcVar3 == (char *)0x0) {
        iVar1 = chmod(pcVar8,0x1c0);
        if (iVar1 < 0) {
          piVar2 = __errno_location();
          pcVar7 = strerror(*piVar2);
          FUN_000204c8(2,"chmod[global_ctrl_interface=%s](S_IRWXU): %s",pcVar8,pcVar7);
        }
      }
      else {
        pgVar6 = getgrnam(pcVar3);
        if (pgVar6 == (group *)0x0) {
          __group = strtol(pcVar3,&local_8c,10);
          if ((*pcVar3 == '\0') || (*local_8c != '\0')) {
            pcVar7 = "CTRL: Invalid group \'%s\'";
            goto LAB_000bf1f8;
          }
          FUN_000204c8(2,"ctrl_interface_group=%d",__group);
        }
        else {
          __group = pgVar6->gr_gid;
          FUN_000204c8(2,"ctrl_interface_group=%d (from group name \'%s\')",__group,pcVar3);
        }
        iVar1 = lchown(pcVar8,0xffffffff,__group);
        if (iVar1 < 0) {
          piVar2 = __errno_location();
          pcVar7 = strerror(*piVar2);
          FUN_000204c8(5,"lchown[global_ctrl_interface=%s,gid=%d]: %s",pcVar8,__group,pcVar7);
          goto LAB_000bf38c;
        }
        iVar1 = chmod(pcVar8,0x1f8);
        if (iVar1 < 0) {
          piVar2 = __errno_location();
          pcVar7 = strerror(*piVar2);
          pcVar3 = "chmod[global_ctrl_interface=%s]: %s";
          goto LAB_000bf24c;
        }
      }
    }
    uVar5 = fcntl(*(int *)(param_2 + 4),3);
    if ((-1 < (int)uVar5) && (iVar1 = fcntl(*(int *)(param_2 + 4),4,uVar5 | 0x800), iVar1 < 0)) {
      piVar2 = __errno_location();
      pcVar8 = strerror(*piVar2);
      FUN_000204c8(3,"fcntl(ctrl, O_NONBLOCK): %s",pcVar8);
    }
    FUN_00025670(*(undefined4 *)(param_2 + 4),0xbffed,param_1,param_2);
    uVar4 = 0;
  }
  return uVar4;
}
