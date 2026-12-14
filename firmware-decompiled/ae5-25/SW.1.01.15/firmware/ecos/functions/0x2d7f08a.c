// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d82f2c、FUN_ram_02e6869e、FUN_ram_02d7d208、FUN_ram_02d10ba6、FUN_ram_02d7d1e4，使用字符串 " !!!!! open stream while stream already ope…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d7f08a
// 地址：0x2d7f08a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7f08a(int param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  int unaff_gp;
  int local_38;
  undefined1 *local_34;

  if ((0xfffffffd < param_1 - 1U) || (param_1 == 0)) {
    return -1;
  }
  iVar1 = FUN_ram_02d82f2c(param_1,*(undefined4 *)(param_3 + 8),&local_38);
  if (iVar1 == 0) {
    iVar1 = *(int *)(local_38 + 0x1c);
    if (*param_2 != '\x01') {
      FUN_ram_02e6869e("\n\n\n!!!!! open stream while stream already open !!!!!\n");
      FUN_ram_02d7d208(param_1,param_2);
    }
    iVar6 = 0;
    *(undefined4 *)(param_2 + 0xa0) = *(undefined4 *)(param_3 + 0x28);
    param_2[0xa4] = '\0';
    param_2[0xa5] = '\0';
    param_2[0xa6] = '\0';
    param_2[0xa7] = '\0';
    param_2[1] = '\x01';
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_3 + 0x60);
    FUN_ram_02d10ba6(param_2 + 0xa8,param_3,0x128);
    if (*(int *)(param_3 + 0x28) != 1) {
      uVar2 = FUN_ram_02d7d1e4(param_2);
      if (((*(int *)(param_3 + 0x6c) != 0) && (*(int *)(param_3 + 0x70) != 0)) &&
         (local_34 = (undefined1 *)0x0, *(int *)(param_3 + 0x28) == 0xe)) {
        FUN_ram_02e472a8(5,uVar2,&local_34);
        do {
          *local_34 = 0x76;
          local_34[1] = 0x62;
          local_34[2] = 0x73;
          local_34[3] = 0x49;
          local_34[4] = (char)((uint)(*(int *)(param_3 + 0x70) + 8) >> 8);
          puVar5 = local_34 + 8;
          local_34[5] = (char)*(undefined4 *)(param_3 + 0x70) + '\b';
          local_34[6] = 0;
          local_34[7] = (char)iVar6;
          local_34 = puVar5;
          iVar3 = FUN_ram_02d10ba6(puVar5,*(undefined4 *)(param_3 + 0x6c),
                                   *(undefined4 *)(param_3 + 0x70));
          local_34 = (undefined1 *)(*(int *)(param_3 + 0x70) + iVar3);
          if ((*(code **)(param_3 + 0x74) == (code *)0x0) || (iVar6 = iVar6 + 1, iVar6 == 4)) break;
          iVar3 = (**(code **)(param_3 + 0x74))(param_2,param_3,*(undefined4 *)(param_3 + 0x78));
        } while (iVar3 == 1);
      }
      if (*(int *)(param_2 + 4) == 2) {
        uVar2 = FUN_ram_02d7d1e4(param_2);
        iVar6 = FUN_ram_02e472a8(2,uVar2,param_3 + 0x30);
        if (iVar6 != 0) {
          FUN_ram_02e6869e("Init primary audio codec->>> fail \n\n");
          return -7;
        }
      }
      FUN_ram_02d857d2(param_2,param_3);
      iVar6 = (**(code **)(iVar1 + 0xf8))(iVar1,param_2,param_3,*(code **)(iVar1 + 0xf8));
      if (iVar6 != 0) {
        param_2[0x1d4] = '\0';
        param_2[0x1d5] = '\0';
        param_2[0x1d6] = '\0';
        param_2[0x1d7] = '\0';
        param_2[0x1d0] = '\0';
        param_2[0x1d1] = '\0';
        param_2[0x1d2] = '\0';
        param_2[0x1d3] = '\0';
        *(undefined4 *)(param_1 + 0xd0) = 0;
        return iVar6;
      }
      iVar6 = *(int *)(param_2 + 0x1d0);
      if (*(int *)(iVar1 + 0x14) == 0) {
        *(int *)(iVar1 + 0x14) = iVar6;
      }
      if (*(int *)(iVar1 + 0x20) == 0) {
        *(char **)(iVar1 + 0x20) = param_2;
      }
      *(int *)(iVar6 + 0x1c) = iVar1;
      if ((*(int *)(param_3 + 0x28) == 7) && (iVar6 = FUN_ram_02d855ea(param_2,0), iVar6 != 0)) {
        *(int *)(iVar6 + 0x1c) = iVar1;
        *(int *)(param_2 + 0x40) = iVar6;
      }
      *(undefined4 *)(param_2 + 0x1d4) = *(undefined4 *)(param_2 + 0x1d0);
      iVar1 = FUN_ram_02d7cce8(*(undefined4 *)(iVar1 + 0x10c),param_2);
      if (iVar1 != 0) {
        pcVar4 = *(code **)(*(int *)(local_38 + 0x1c) + 0xfc);
        (*pcVar4)(*(int *)(local_38 + 0x1c),param_2,pcVar4);
        param_2[0x1d4] = '\0';
        param_2[0x1d5] = '\0';
        param_2[0x1d6] = '\0';
        param_2[0x1d7] = '\0';
        param_2[0x1d0] = '\0';
        param_2[0x1d1] = '\0';
        param_2[0x1d2] = '\0';
        param_2[0x1d3] = '\0';
        *(undefined4 *)(param_1 + 0xd0) = 0;
        return -4;
      }
      if (*(int *)(param_2 + 4) == 2) {
        *(char **)(param_1 + 0xd0) = param_2;
        if (*(int *)(param_1 + 0xcc) == 0) {
          *(char **)(param_1 + 0xcc) = param_2;
          *(char **)(unaff_gp + -0x1a3c) = param_2;
        }
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0xa0);
      }
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | 0x414141;
      FUN_ram_02d7eff8(param_2);
      *param_2 = '\x02';
      return 0;
    }
  }
  return -0x10;
}
