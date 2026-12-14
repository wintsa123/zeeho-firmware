// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 lchown、FUN_00018790、__errno_location、strerror、sprintf，使用字符串 "warning: cannot set UID %lu and/or GID %lu f…"，并访问全局量 DAT_000d2aec，根据条件分支处理。
// 名称：FUN_0002416c
// 地址：0x2416c
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0002416c(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if (*(uint *)(param_1 + 8) < 5) {
    return 0;
  }
  iVar2 = lchown(*(char **)(param_1 + 0x10),*(__uid_t *)(param_1 + 0x18),
                 *(__gid_t *)(param_1 + 0x1c));
  pcVar1 = DAT_000d2aec;
  if (iVar2 != 0) {
    uVar6 = *(undefined4 *)(param_1 + 0x18);
    uVar7 = *(undefined4 *)(param_1 + 0x1c);
    uVar3 = FUN_00018790(*(undefined4 *)(param_1 + 0x10),&DAT_000c98b0,0x4000);
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    iVar2 = sprintf((char *)&DAT_000c18b0,
                    "warning:  cannot set UID %lu and/or GID %lu for %s\n          %s\n",uVar6,uVar7
                    ,uVar3,pcVar5);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x201);
  }
  return 0;
}
