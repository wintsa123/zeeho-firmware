// 功能：实现 blkid_verify：检查条件或比较数据并返回判断结果；调用 time、__xstat64、__errno_location、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_verify
// 地址：0x1d7c0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_verify(int param_1,int param_2)

{
  FILE *pFVar1;
  char *__s1;
  time_t tVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  char *pcVar7;
  __pid_t _Var8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined4 local_ac;
  undefined1 auStack_a8 [4];
  undefined4 local_a4;
  char *local_a0;
  undefined4 local_9c;
  timeval local_98;
  stat64 sStack_90;

  if (param_2 == 0 || param_1 == 0) {
    return 0;
  }
  tVar2 = time((time_t *)0x0);
  iVar11 = *(int *)(param_2 + 0x30);
  iVar3 = __xstat64(3,*(char **)(param_2 + 0x14),&sStack_90);
  pFVar1 = stderr;
  if (iVar3 < 0) {
    if (-1 < DAT_0004f5b4 << 0x16) {
LAB_0001d904:
      puVar5 = (uint *)__errno_location();
      uVar9 = *puVar5;
      bVar12 = 0xc < uVar9;
      if (uVar9 != 0xd) {
        bVar12 = uVar9 != 1;
      }
      if (!bVar12 || (uVar9 == 0xd || uVar9 == 2)) {
        return param_2;
      }
      goto LAB_0001d9fe;
    }
    _Var8 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","PROBE");
    puVar5 = (uint *)__errno_location();
    FUN_0001d788("blkid_verify: error %m (%d) while trying to stat %s",*puVar5,
                 *(undefined4 *)(param_2 + 0x14));
  }
  else {
    iVar3 = *(int *)(param_2 + 0x30);
    iVar11 = tVar2 - iVar11;
    if ((iVar3 <= tVar2) &&
       (((sStack_90.st_mtim.tv_sec < iVar3 ||
         ((iVar3 == sStack_90.st_mtim.tv_sec &&
          (sStack_90.st_mtim.tv_nsec / 1000 <= *(int *)(param_2 + 0x34))))) && (iVar11 < 2)))) {
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | 1;
      return param_2;
    }
    if (DAT_0004f5b4 << 0x16 < 0) {
      _Var8 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","PROBE");
      FUN_0001d788("need to revalidate %s (cache time %lu.%lu, stat time %lu.%lu,\ttime since last check %lu)"
                   ,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x30),
                   *(undefined4 *)(param_2 + 0x34),sStack_90.st_mtim.tv_sec,
                   (uint)sStack_90.st_mtim.tv_nsec / 1000,iVar11);
    }
    iVar3 = FUN_00036978((undefined4)sStack_90.st_rdev,sStack_90.st_rdev._4_4_,0);
    if (iVar3 != 0) goto LAB_0001d9fe;
    if (*(int *)(param_1 + 0x20) == 0) {
      iVar3 = blkid_new_probe();
      *(int *)(param_1 + 0x20) = iVar3;
      if (iVar3 == 0) goto LAB_0001d9fe;
    }
    iVar3 = open64(*(char **)(param_2 + 0x14),0x80800);
    pFVar1 = stderr;
    if (-1 < iVar3) {
      iVar11 = blkid_probe_set_device(*(undefined4 *)(param_1 + 0x20),iVar3,0,0,0,0);
      if (iVar11 != 0) {
        close(iVar3);
        FUN_00016b9c(param_2);
        return 0;
      }
      uVar4 = blkid_tag_iterate_begin(param_2);
      while (iVar11 = blkid_tag_next(uVar4,&local_ac,auStack_a8), iVar11 == 0) {
        FUN_0001d1f0(param_2,local_ac,0);
      }
      blkid_tag_iterate_end(uVar4);
      blkid_probe_enable_superblocks(*(undefined4 *)(param_1 + 0x20),1);
      blkid_probe_set_superblocks_flags(*(undefined4 *)(param_1 + 0x20),0x6a);
      blkid_probe_enable_partitions(*(undefined4 *)(param_1 + 0x20),1);
      blkid_probe_set_partitions_flags(*(undefined4 *)(param_1 + 0x20),4);
      iVar11 = blkid_do_safeprobe(*(undefined4 *)(param_1 + 0x20));
      if (iVar11 == 0) {
        iVar11 = gettimeofday(&local_98,(__timezone_ptr_t)0x0);
        if (iVar11 == 0) {
          *(__time_t *)(param_2 + 0x30) = local_98.tv_sec;
          *(__suseconds_t *)(param_2 + 0x34) = local_98.tv_usec;
        }
        else {
          tVar2 = time((time_t *)0x0);
          *(time_t *)(param_2 + 0x30) = tVar2;
        }
        uVar4 = *(undefined4 *)(param_1 + 0x20);
        uVar9 = *(uint *)(param_1 + 0x18);
        *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | 1;
        *(undefined4 *)(param_2 + 0x28) = (undefined4)sStack_90.st_rdev;
        *(undefined4 *)(param_2 + 0x2c) = sStack_90.st_rdev._4_4_;
        *(uint *)(param_1 + 0x18) = uVar9 | 4;
        iVar11 = blkid_probe_numof_values(uVar4);
        if (0 < iVar11) {
          iVar10 = 0;
          do {
            iVar6 = blkid_probe_get_value(uVar4,iVar10,&local_a0,&local_a4,&local_9c);
            __s1 = local_a0;
            if (iVar6 == 0) {
              iVar6 = strncmp(local_a0,"PART_ENTRY_",0xb);
              if (iVar6 == 0) {
                iVar6 = strcmp(__s1,"PART_ENTRY_UUID");
                if (iVar6 == 0) {
                  FUN_0001d1f0(param_2,"PARTUUID",local_a4,local_9c);
                }
                else {
                  iVar6 = strcmp(__s1,"PART_ENTRY_NAME");
                  if (iVar6 == 0) {
                    FUN_0001d1f0(param_2,"PARTLABEL",local_a4,local_9c);
                  }
                }
              }
              else {
                pcVar7 = strstr(__s1,"_ID");
                if (pcVar7 == (char *)0x0) {
                  FUN_0001d1f0(param_2,__s1,local_a4,local_9c);
                }
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar11 != iVar10);
        }
        pFVar1 = stderr;
        if (DAT_0004f5b4 << 0x16 < 0) {
          _Var8 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","PROBE");
          FUN_0001d788("%s: devno 0x%04llx, type %s",*(undefined4 *)(param_2 + 0x14),
                       (undefined4)sStack_90.st_rdev,sStack_90.st_rdev._4_4_,
                       *(undefined4 *)(param_2 + 0x1c));
        }
      }
      else {
        FUN_00016b9c(param_2);
        param_2 = 0;
      }
      blkid_probe_reset_superblocks_filter(*(undefined4 *)(param_1 + 0x20));
      blkid_probe_set_device(*(undefined4 *)(param_1 + 0x20),0xffffffff,0,0,0,0);
      close(iVar3);
      return param_2;
    }
    if (-1 < DAT_0004f5b4 << 0x16) goto LAB_0001d904;
    _Var8 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","PROBE");
    puVar5 = (uint *)__errno_location();
    FUN_0001d788("blkid_verify: error %m (%d) while opening %s",*puVar5,
                 *(undefined4 *)(param_2 + 0x14));
  }
  pFVar1 = stderr;
  uVar9 = *puVar5;
  bVar12 = 0xc < uVar9;
  if (uVar9 != 0xd) {
    bVar12 = uVar9 != 1;
  }
  if (!bVar12 || (uVar9 == 0xd || uVar9 == 2)) {
    if (DAT_0004f5b4 << 0x16 < 0) {
      _Var8 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","PROBE");
      FUN_0001d788("returning unverified data for %s",*(undefined4 *)(param_2 + 0x14));
      return param_2;
    }
    return param_2;
  }
LAB_0001d9fe:
  FUN_00016b9c(param_2);
  return 0;
}
