// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02d637fa、FUN_ram_02e6869e，使用字符串 "VIDEO_TS/"，并访问全局量 LAB_ram_02d61b3a，根据条件分支处理。
// 名称：FUN_ram_02d619d2
// 地址：0x2d619d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d619d2(byte *param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 local_70;
  uint local_6c [2];
  undefined1 local_64;
  uint local_60;
  undefined1 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined1 local_4e;
  char local_4c [12];
  undefined1 auStack_40 [32];

  local_58 = 0x5f535456;
  local_54 = 0x305f3030;
  local_50 = 0x2e;
  local_4e = 0;
  local_6c[1] = 0x4f4649;
  local_64 = 0;
  local_60 = 0x505542;
  local_5c = 0;
  builtin_strncpy(local_4c,"VIDEO_TS/",10);
  local_4c[10] = 0;
  pcVar4 = local_4c;
  if (*(char **)(param_1 + 0x164) != (char *)0x0) {
    pcVar4 = *(char **)(param_1 + 0x164);
  }
  FUN_ram_02e6c0e8(auStack_40,pcVar4);
  uVar1 = *param_1 / 10;
  local_54._0_2_ = CONCAT11(*param_1 % 10 + 0x30,(char)(uVar1 % 10) + '0');
  FUN_ram_02e6c0a2(auStack_40,&local_58,uVar1 / 10);
  if (param_3 == 0) {
    puVar5 = local_6c + 1;
  }
  else {
    puVar5 = &local_60;
  }
  FUN_ram_02e6c0a2(auStack_40,puVar5);
  iVar3 = FUN_ram_02d637fa(auStack_40,&local_70);
  if (iVar3 != 0) {
    FUN_ram_02e6869e("Open %s Failed\n",auStack_40);
    return 0xffffffff;
  }
  iVar3 = FUN_ram_02d63a4c(local_70,*(int *)(param_1 + 0xc) << 0xb,0);
  if (iVar3 == 0) {
    FUN_ram_02d10b6c(param_1 + 0x24,0,0xc);
    iVar3 = FUN_ram_02d63a4c(local_70,(param_2 + 1) * 8,1);
    if ((iVar3 == 0) && (iVar3 = FUN_ram_02d63ad8(local_70,local_6c), iVar3 == 0)) {
      bVar2 = (byte)(local_6c[0] >> 0x18);
      param_1[0x24] = bVar2 >> 7;
      param_1[0x25] = bVar2 & 0x7f;
      param_1[0x26] = (byte)(local_6c[0] >> 0x16) & 3;
      param_1[0x27] = (byte)(local_6c[0] >> 0x14) & 3;
      *(short *)(param_1 + 0x28) = (short)local_6c[0];
      uVar6 = 0;
      goto LAB_ram_02d61b3a;
    }
  }
  uVar6 = 0xffffffff;
LAB_ram_02d61b3a:
  FUN_ram_02d639d4(local_70);
  return uVar6;
}
