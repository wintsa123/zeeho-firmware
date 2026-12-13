// 功能：功能未能确认；可见对 chown、__errno_location 的调用。
// 名称：FUN_0002428c
// 地址：0x2428c
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0002428c(int param_1)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  ulong param2;
  ulong param3;

  if ((*(int *)(param_1 + 0x18) == 0) ||
     (iVar2 = chown(*(char **)(param_1 + 4),*(__uid_t *)(param_1 + 0x1c),
                    *(__gid_t *)(param_1 + 0x20)), pcVar1 = DAT_000d2aec, iVar2 == 0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
    param2 = *(ulong *)(param_1 + 0x1c);
    param3 = *(ulong *)(param_1 + 0x20);
    pcVar3 = (char *)FUN_00018790(*(undefined4 *)(param_1 + 4),&DAT_000c98b0,0x4000);
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    iVar2 = sprintf((char *)&DAT_000c18b0,
                    "warning:  cannot set UID %lu and/or GID %lu for %s\n          %s\n",param2,
                    param3,pcVar3,pcVar5);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x201);
  }
  if ((DAT_000417fc < 1) &&
     (iVar2 = utime(*(char **)(param_1 + 4),(utimbuf *)(param_1 + 8)), pcVar1 = DAT_000d2aec,
     iVar2 != 0)) {
    pcVar3 = (char *)FUN_00018790(*(undefined4 *)(param_1 + 4),&DAT_000c98b0,0x4000);
    uVar6 = 1;
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    iVar2 = sprintf((char *)&DAT_000c18b0,
                    "warning:  cannot set modif./access times for %s\n          %s\n",pcVar3,pcVar5)
    ;
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x201);
  }
  if ((DAT_00041840 < 0) ||
     (iVar2 = chmod(*(char **)(param_1 + 4),*(__mode_t *)(param_1 + 0x14)), pcVar1 = DAT_000d2aec,
     iVar2 == 0)) {
    return uVar6;
  }
  pcVar3 = (char *)FUN_00018790(*(undefined4 *)(param_1 + 4),&DAT_000c98b0,0x4000);
  piVar4 = __errno_location();
  pcVar5 = strerror(*piVar4);
  iVar2 = sprintf((char *)&DAT_000c18b0,"warning:  cannot set permissions for %s\n          %s\n",
                  pcVar3,pcVar5);
  (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x201);
  return 1;
}
