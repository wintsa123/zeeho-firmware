// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02d637fa、FUN_ram_02d62a56，使用字符串 "VIDEO_TS."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5fb28
// 地址：0x2d5fb28
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5fb28(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_64;
  undefined4 local_60;
  undefined1 local_5c;
  char local_58 [12];
  char local_4c [12];
  undefined1 auStack_40 [32];

  builtin_strncpy(local_58,"VIDEO_TS.",10);
  local_58[10] = 0;
  local_68 = 0x4f4649;
  local_64 = 0;
  local_60 = 0x505542;
  local_5c = 0;
  builtin_strncpy(local_4c,"VIDEO_TS/",10);
  local_4c[10] = 0;
  pcVar2 = *(char **)(param_1 + 0x54);
  if (*(char **)(param_1 + 0x54) == (char *)0x0) {
    pcVar2 = local_4c;
  }
  FUN_ram_02e6c0e8(auStack_40,pcVar2);
  FUN_ram_02e6c0a2(auStack_40,local_58);
  if (param_2 == 0) {
    puVar3 = &local_68;
  }
  else {
    puVar3 = &local_60;
  }
  FUN_ram_02e6c0a2(auStack_40,puVar3);
  iVar1 = FUN_ram_02d637fa(auStack_40,&local_6c);
  if (iVar1 == 0) {
    if ((*(int *)(param_1 + 8) == 0) ||
       (iVar1 = FUN_ram_02d62a56(*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 8),local_6c),
       iVar1 == 0)) {
      FUN_ram_02d639d4(local_6c);
      return 0;
    }
    FUN_ram_02d639d4(local_6c);
  }
  else {
    FUN_ram_02e6869e("Open %s Failed\n",auStack_40);
  }
  return 0xffffffff;
}
