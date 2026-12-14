// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 lchown、FUN_00018790、__errno_location、strerror、sprintf，使用字符串 "warning: cannot set UID %lu and/or GID %lu f…"，并访问全局量 DAT_000d2aec，根据条件分支处理。
// 名称：FUN_00024176
// 地址：0x24176
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_00024176(int param_1)

{
  code *pcVar1;
  int iVar2;
  char *param4;
  int *piVar3;
  char *param5;
  ulong param2;
  ulong param3;

  iVar2 = lchown(*(char **)(param_1 + 0x10),*(__uid_t *)(param_1 + 0x18),
                 *(__gid_t *)(param_1 + 0x1c));
  pcVar1 = DAT_000d2aec;
  if (iVar2 != 0) {
    param2 = *(ulong *)(param_1 + 0x18);
    param3 = *(ulong *)(param_1 + 0x1c);
    param4 = (char *)FUN_00018790(*(undefined4 *)(param_1 + 0x10),&DAT_000c98b0,0x4000);
    piVar3 = __errno_location();
    param5 = strerror(*piVar3);
    iVar2 = sprintf((char *)&DAT_000c18b0,
                    "warning:  cannot set UID %lu and/or GID %lu for %s\n          %s\n",param2,
                    param3,param4,param5);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x201);
  }
  return 0;
}
