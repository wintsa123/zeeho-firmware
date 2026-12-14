// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02d637fa、FUN_ram_02e6869e，使用字符串 "VIDEO_TS/"，并访问全局量 LAB_ram_02d61d0e，根据条件分支处理。
// 名称：FUN_ram_02d61b46
// 地址：0x2d61b46
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d61b46(byte *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 local_74;
  int local_70;
  undefined1 local_6c [4];
  undefined4 local_68;
  undefined1 local_64;
  undefined4 local_60;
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
  local_68 = 0x4f4649;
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
    puVar5 = &local_68;
  }
  else {
    puVar5 = &local_60;
  }
  FUN_ram_02e6c0a2(auStack_40,puVar5);
  iVar2 = FUN_ram_02d637fa(auStack_40,&local_74);
  if (iVar2 < 0) {
    FUN_ram_02e6869e("Open %s Failed\n",auStack_40);
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_ram_02d73c60(param_1);
    }
    iVar2 = FUN_ram_02d73c02(param_1,(uint)*(ushort *)(*(int *)(param_1 + 0x18) + param_2 * 2) << 2)
    ;
    *(int *)(param_1 + 0x1c) = iVar2;
    if (iVar2 == 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/vts_loader.c",0x303,
                       "_DVD_VTSIFO_LoadVTS_PTT_SRP");
      FUN_ram_02d639d4(local_74);
    }
    else {
      FUN_ram_02d10b6c(iVar2,0,(uint)*(ushort *)(*(int *)(param_1 + 0x18) + param_2 * 2) << 2);
      iVar2 = FUN_ram_02d63a4c(local_74,*(int *)(param_1 + 8) * 0x800 + 8 + param_2 * 4,0);
      if (((iVar2 < 0) || (iVar2 = FUN_ram_02d63ad8(local_74,&local_70), iVar2 < 0)) ||
         (iVar2 = FUN_ram_02d63a4c(local_74,local_70 + *(int *)(param_1 + 8) * 0x800,0), iVar2 < 0))
      {
LAB_ram_02d61d0e:
        iVar2 = -1;
      }
      else {
        for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(*(int *)(param_1 + 0x18) + param_2 * 2);
            iVar2 = iVar2 + 1) {
          iVar3 = FUN_ram_02d63ad8(local_74,local_6c);
          if (iVar3 < 0) goto LAB_ram_02d61d0e;
          *(char *)(*(int *)(param_1 + 0x1c) + iVar2 * 4 + 2) = local_6c[0];
          *(short *)(*(int *)(param_1 + 0x1c) + iVar2 * 4) = local_6c._2_2_;
        }
        *(short *)(param_1 + 0x16) = (short)param_2;
        iVar2 = 0;
      }
      FUN_ram_02d639d4(local_74);
      if (iVar2 != -1) {
        return 0;
      }
      FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x1c));
    }
  }
  return 0xffffffff;
}
