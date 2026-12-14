// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fcntl64、open64、FUN_000126dc、malloc、FUN_000120d8，使用字符串 "/dev/null"，并访问全局量 LAB_00012208，根据条件分支处理。
// 名称：FUN_00012180
// 地址：0x12180
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int * FUN_00012180(char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 auStack_78 [16];
  uint local_68;

  while (((iVar1 = fcntl64(0,1), iVar1 == -1 || (iVar1 = fcntl64(1), iVar1 == -1)) ||
         (iVar1 = fcntl64(2,1), iVar1 == -1))) {
    iVar1 = open64("/dev/null",2);
    if (iVar1 == -1) {
      FUN_000126dc("failed to open /dev/null");
      return (int *)0x0;
    }
  }
  piVar2 = malloc(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_000126dc("failed to allocate memory for device structure");
    return (int *)0x0;
  }
  if (param_2 == 1) {
    iVar1 = FUN_000120d8(param_1);
    *piVar2 = iVar1;
    if (iVar1 == -1) {
      free(piVar2);
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "failed to open \'%s\' in read-write mode: %s";
LAB_00012208:
      FUN_000126dc(pcVar4,param_1,pcVar3);
      return (int *)0x0;
    }
LAB_00012232:
    piVar2[1] = param_2;
  }
  else if (param_2 == 2) {
    iVar1 = FUN_000120d8(param_1);
    *piVar2 = iVar1;
    if (iVar1 == -1) {
      iVar1 = open64(param_1,0);
      *piVar2 = iVar1;
      if (iVar1 == -1) {
        free(piVar2);
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        pcVar4 = "failed to open \'%s\': %s";
        goto LAB_00012208;
      }
      piVar2[1] = 0;
      FUN_00012748("\'%s\' is write-protected, mounting read-only",param_1);
    }
    else {
      piVar2[1] = 1;
    }
  }
  else if (param_2 == 0) {
    iVar1 = open64(param_1,0);
    *piVar2 = iVar1;
    if (iVar1 == -1) {
      free(piVar2);
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "failed to open \'%s\' in read-only mode: %s";
      goto LAB_00012208;
    }
    goto LAB_00012232;
  }
  uVar5 = FUN_000152cc(*piVar2,auStack_78);
  if ((int)uVar5 != 0) {
    close(*piVar2);
    free(piVar2);
    pcVar3 = "failed to fstat \'%s\'";
LAB_00012250:
    FUN_000126dc(pcVar3,param_1);
    return (int *)0x0;
  }
  if (((local_68 & 0xb000) == 0x2000) || ((local_68 & 0xf000) == 0x8000)) {
    uVar5 = FUN_0001217a(piVar2,(int)((ulonglong)uVar5 >> 0x20),0,0,2);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    *(undefined8 *)(piVar2 + 2) = uVar5;
    if (iVar1 < (int)(uint)((int)uVar5 == 0)) {
      close(*piVar2);
      free(piVar2);
      pcVar3 = "failed to get size of \'%s\'";
      goto LAB_00012250;
    }
    lVar6 = FUN_0001217a(piVar2,iVar1,0,0,0);
    if (lVar6 != -1) {
      return piVar2;
    }
    close(*piVar2);
    free(piVar2);
    pcVar3 = "failed to seek to the beginning of \'%s\'";
  }
  else {
    close(*piVar2);
    free(piVar2);
    pcVar3 = "\'%s\' is neither a device, nor a regular file";
  }
  FUN_000126dc(pcVar3,param_1);
  return (int *)0x0;
}
