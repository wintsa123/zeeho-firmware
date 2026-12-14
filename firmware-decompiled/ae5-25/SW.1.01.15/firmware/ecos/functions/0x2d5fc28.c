// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02d637fa、FUN_ram_02e6869e，使用字符串 "VIDEO_TS."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5fc28
// 地址：0x2d5fc28
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d5fc28(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  undefined4 local_70;
  undefined1 local_6c;
  char local_68 [12];
  char local_5c [12];
  undefined1 auStack_50 [32];

  builtin_strncpy(local_68,"VIDEO_TS.",10);
  local_68[10] = 0;
  local_78 = 0x4f4649;
  local_74 = 0;
  local_70 = 0x505542;
  local_6c = 0;
  builtin_strncpy(local_5c,"VIDEO_TS/",10);
  local_5c[10] = 0;
  pcVar2 = local_5c;
  if (*(char **)(param_1 + 0x54) != (char *)0x0) {
    pcVar2 = *(char **)(param_1 + 0x54);
  }
  FUN_ram_02e6c0e8(auStack_50,pcVar2);
  FUN_ram_02e6c0a2(auStack_50,local_68);
  if (param_4 == 0) {
    puVar3 = &local_78;
  }
  else {
    puVar3 = &local_70;
  }
  FUN_ram_02e6c0a2(auStack_50,puVar3);
  iVar1 = FUN_ram_02d637fa(auStack_50,&local_7c);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Open %s Failed\n",auStack_50);
    return -1;
  }
  iVar1 = FUN_ram_02d63a4c(local_7c,*(int *)(*(int *)(param_1 + 0x28) + param_2 * 0xc + 8) + 0xc +
                                    *(int *)(param_1 + 0x10) * 0x800 + param_3 * 8,0);
  if ((iVar1 == 0) && (iVar1 = FUN_ram_02d63ad8(local_7c,param_1 + 0x34), iVar1 == 0)) {
    iVar1 = FUN_ram_02d62a56(*(undefined4 *)(param_1 + 0x18),
                             *(int *)(param_1 + 0x34) +
                             *(int *)(param_2 * 0xc + *(int *)(param_1 + 0x28) + 8) +
                             *(int *)(param_1 + 0x10) * 0x800,local_7c);
    iVar1 = -(uint)(iVar1 != 0);
  }
  else {
    iVar1 = -1;
  }
  FUN_ram_02d639d4(local_7c);
  return iVar1;
}
