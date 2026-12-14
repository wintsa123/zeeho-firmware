// 功能：实现 blkid_partlist_devno_to_partition：处理相关业务逻辑；调用 getpid、fprintf、FUN_0001f75c、FUN_000363a4、FUN_0003545c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_partlist_devno_to_partition
// 地址：0x2044c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_partlist_devno_to_partition
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  __pid_t _Var7;
  long lVar8;
  int iVar9;
  bool bVar10;
  longlong lVar11;
  char *local_44;
  char *local_40;
  char *local_3c;
  longlong local_38;
  uint local_30;
  int iStack_2c;

  pFVar1 = stderr;
  local_38 = 0;
  if (DAT_0004f5b4 << 0x17 < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
    FUN_0001f75c("trying to convert devno 0x%llx to partition");
  }
  iVar2 = FUN_000363a4(param_3,param_4,0);
  pFVar1 = stderr;
  if (iVar2 == 0) {
    if (DAT_0004f5b4 << 0x17 < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
      FUN_0001f75c("failed t init sysfs context");
      return 0;
    }
    return 0;
  }
  pcVar3 = (char *)FUN_0003545c(iVar2,&local_30,"size");
  if (pcVar3 != (char *)0x0) {
    FUN_000346e4(iVar2);
    return 0;
  }
  iVar4 = FUN_0003545c(iVar2,&local_38,"start");
  if (iVar4 == 0) {
    FUN_000346e4(iVar2);
  }
  else {
    local_44 = pcVar3;
    FUN_000351f8(iVar2,&local_44,"dm/uuid");
    local_40 = local_44;
    if (((((local_44 == (char *)0x0) || (pcVar3 = strsep(&local_40,"-"), pcVar3 == (char *)0x0)) ||
         (pcVar5 = (char *)strncasecmp(pcVar3,"part",4), pcVar5 != (char *)0x0)) ||
        (local_3c = pcVar5, lVar8 = strtol(pcVar3 + 4,&local_3c,10), local_3c == pcVar3)) ||
       ((local_3c != (char *)0x0 && (*local_3c != '\0')))) {
      free(local_44);
      FUN_000346e4(iVar2);
      return 0;
    }
    free(local_44);
    FUN_000346e4(iVar2);
    pFVar1 = stderr;
    if (lVar8 != 0) {
      if (DAT_0004f5b4 << 0x17 < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
        FUN_0001f75c("mapped by DM, using partno %d",lVar8);
      }
      if (*(int *)(param_1 + 8) < 1) {
        return 0;
      }
      iVar4 = 0;
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        iVar6 = *(int *)(param_1 + 0x10) + iVar4;
        iVar4 = iVar4 + 0xf8;
        iVar9 = blkid_partition_get_partno(iVar6);
        if (iVar9 == lVar8) {
          lVar11 = blkid_partition_get_size(iVar6);
          if (lVar11 == CONCAT44(iStack_2c,local_30)) {
            return iVar6;
          }
          iVar9 = blkid_partition_is_extended(iVar6);
          if (iVar9 != 0) {
            bVar10 = iStack_2c == 0;
            if (iStack_2c == 0) {
              bVar10 = local_30 < 0x401;
            }
            if (bVar10) {
              return iVar6;
            }
          }
        }
        if (*(int *)(param_1 + 8) <= iVar2) {
          return 0;
        }
      } while( true );
    }
  }
  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x17 < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
    FUN_0001f75c("searching by offset/size");
    if (*(int *)(param_1 + 8) < 1) goto LAB_000205b8;
  }
  else if (*(int *)(param_1 + 8) < 1) {
    return 0;
  }
  iVar4 = 0;
  iVar2 = 0;
  do {
    while( true ) {
      iVar9 = *(int *)(param_1 + 0x10) + iVar4;
      lVar11 = blkid_partition_get_start(iVar9);
      if ((lVar11 == local_38) &&
         (lVar11 = blkid_partition_get_size(iVar9), lVar11 == CONCAT44(iStack_2c,local_30))) {
        return iVar9;
      }
      lVar11 = blkid_partition_get_start(iVar9);
      if ((lVar11 == local_38) && (iVar6 = blkid_partition_is_extended(iVar9), iVar6 != 0)) break;
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0xf8;
      if (*(int *)(param_1 + 8) <= iVar2) goto LAB_000205b8;
    }
    bVar10 = iStack_2c == 0;
    if (iStack_2c == 0) {
      bVar10 = local_30 < 0x401;
    }
    if (bVar10) {
      return iVar9;
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 0xf8;
  } while (iVar2 < *(int *)(param_1 + 8));
LAB_000205b8:
  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x17 < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
    FUN_0001f75c("not found partition for device");
    return 0;
  }
  return 0;
}
