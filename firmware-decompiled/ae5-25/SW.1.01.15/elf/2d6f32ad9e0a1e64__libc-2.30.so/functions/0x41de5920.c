// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __fxstat64、__xstat64、snprintf、readlink、basename，使用字符串 "/sys/dev/block/%u:%u"，并访问全局量 LAB_41de58e6，根据条件分支处理。
// 名称：FUN_41de5920
// 地址：0x41de5920
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41de5920(int *param_1,char *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined1 auStack_1550 [4];
  char *local_154c;
  char *local_1548;
  char acStack_1538 [64];
  stat64 local_14f8;
  stat64 local_1490;
  undefined1 auStack_1428 [1024];
  char acStack_1028 [4104];

  iVar5 = *param_1;
  if (iVar5 < 0x12ff7b7) {
    if (0x12ff7b3 < iVar5) {
      return 0x7e;
    }
    if (iVar5 == 0x2478) {
      return 0xfffa;
    }
    if (0x2478 < iVar5) {
      if (iVar5 != 0xef53) {
        if (iVar5 == 0x11954) {
          uVar6 = 32000;
        }
        else {
          uVar6 = 0x7f;
        }
        return uVar6;
      }
      if (param_2 == (char *)0x0) {
        iVar5 = __fxstat64(3,param_3,&local_14f8);
        bVar7 = iVar5 != 0;
      }
      else {
        iVar5 = __xstat64(3,param_2,&local_14f8);
        bVar7 = false;
        if (iVar5 != 0) {
          bVar7 = true;
        }
      }
      if (!bVar7) {
        snprintf(acStack_1538,0x40,"/sys/dev/block/%u:%u",
                 local_14f8.st_dev._4_4_ & 0xfffff000 | (uint)local_14f8.st_dev >> 8 & 0xfff,
                 (uint)local_14f8.st_dev >> 0xc & 0xffffff00 | local_14f8.st_dev._4_4_ << 0x14 |
                 (uint)local_14f8.st_dev & 0xff);
        uVar1 = readlink(acStack_1538,acStack_1028,0x1000);
        if (uVar1 < 0x1000) {
          acStack_1028[uVar1] = '\0';
          pcVar3 = basename(acStack_1028);
          sVar4 = strlen(pcVar3);
          pcVar3 = memcpy(auStack_1550 + -(sVar4 + 8 & 0xfffffff8),pcVar3,sVar4 + 1);
          snprintf(acStack_1028,0x1000,"/sys/fs/ext4/%s",pcVar3);
          iVar5 = access(acStack_1028,0);
          if (iVar5 == 0) {
            return 65000;
          }
        }
        else {
          puVar2 = (uint *)setmntent("/proc/mounts","r");
          if ((puVar2 != (uint *)0x0) ||
             (puVar2 = (uint *)setmntent("/etc/mtab","r"), puVar2 != (uint *)0x0)) {
            *puVar2 = *puVar2 | 0x8000;
            do {
              iVar5 = getmntent_r(puVar2,auStack_1550,auStack_1428,0x400);
              pcVar3 = local_1548;
              if (iVar5 == 0) {
                uVar6 = 32000;
                goto LAB_41de58e6;
              }
              iVar5 = strcmp(local_1548,"ext2");
            } while ((((iVar5 != 0) && (iVar5 = strcmp(pcVar3,"ext3"), iVar5 != 0)) &&
                     (iVar5 = strcmp(pcVar3,"ext4"), iVar5 != 0)) ||
                    ((iVar5 = __xstat64(3,local_154c,&local_1490), iVar5 < 0 ||
                     (local_14f8.st_dev._4_4_ != local_1490.st_dev._4_4_ ||
                      (uint)local_14f8.st_dev != (uint)local_1490.st_dev))));
            uVar6 = 65000;
            iVar5 = strcmp(local_1548,"ext4");
            if (iVar5 != 0) {
              uVar6 = 32000;
            }
LAB_41de58e6:
            endmntent(puVar2);
            return uVar6;
          }
        }
      }
      return 32000;
    }
    if (iVar5 == 0x138f) {
      return 0xfa;
    }
    if (0x138f < iVar5) {
      if (iVar5 == 0x2468) {
        return 0xfffa;
      }
      return 0x7f;
    }
    if (iVar5 != -0xd0adff0) {
      if (iVar5 == 0x137f) {
        return 0xfa;
      }
      return 0x7f;
    }
  }
  else {
    if (iVar5 == 0x52654973) {
      return 0xfc17;
    }
    if (iVar5 < 0x52654974) {
      if (iVar5 == 0x12ff7b7) {
        return 10000;
      }
      if (iVar5 == 0xbd00bd0) {
        return 65000;
      }
      return 0x7f;
    }
    if (iVar5 != 0x54190100) {
      if (iVar5 == 0x58465342) {
        return 0x7fffffff;
      }
      return 0x7f;
    }
  }
  return 32000;
}
