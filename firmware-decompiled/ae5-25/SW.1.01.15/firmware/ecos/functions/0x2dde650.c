// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02dc983a，操作全局量 DAT_ram_02ea5b20、LAB_ram_02dde6e6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dde650
// 地址：0x2dde650
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dde650(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_38;
  int local_34;

  if (param_3 != 0) {
    return 8;
  }
  iVar1 = FUN_ram_02d1b476(0xc00);
  if (iVar1 == 0) {
    return 8;
  }
  FUN_ram_02d10b6c(iVar1,0,0xc00);
  FUN_ram_02e6c0e8(iVar1,param_2);
  FUN_ram_02e6c0a2(iVar1,&DAT_ram_02ea5b20);
  iVar2 = FUN_ram_02dc983a(iVar1,1);
  if (iVar2 < 0) {
    iVar2 = FUN_ram_02e6c108(param_2);
    *(undefined4 *)(iVar2 + iVar1) = 0x63726c2e;
    iVar2 = FUN_ram_02dc983a(iVar1,1);
    if (iVar2 < 0) goto LAB_ram_02dde6e6;
  }
  local_38 = 0;
  local_34 = 0;
  iVar3 = FUN_ram_02dc99ce(iVar2,&local_38);
  if (iVar3 == 1) {
    FUN_ram_02dc9998(iVar2);
LAB_ram_02dde6e6:
    FUN_ram_02d1b5be(iVar1);
    return 0xfffffff4;
  }
  uVar5 = 0;
  if (local_38 == 0 && local_34 == 0) {
LAB_ram_02dde77a:
    FUN_ram_02d1b5be(iVar1);
    FUN_ram_02dc9998(iVar2);
    return uVar5;
  }
  iVar3 = FUN_ram_02d1b476(0x2000);
  iVar4 = FUN_ram_02d1b476(0x3128);
  *(int *)(param_1 + 0x154) = iVar4;
  if (iVar3 != 0) {
    if (iVar4 != 0) {
      FUN_ram_02d10b6c(iVar3,0,0x2000);
      FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x154),0,0x3128);
      uVar5 = FUN_ram_02dde304(local_38,iVar3,param_1,iVar2);
      if (*(short *)(*(int *)(param_1 + 0x154) + 0x3124) == 0) {
        FUN_ram_02d1b5be();
        *(undefined4 *)(param_1 + 0x154) = 0;
      }
      FUN_ram_02d1b5be(iVar3);
      goto LAB_ram_02dde77a;
    }
    FUN_ram_02d1b5be(iVar3);
  }
  if (*(int *)(param_1 + 0x154) != 0) {
    FUN_ram_02d1b5be();
  }
  FUN_ram_02d1b5be(iVar1);
  FUN_ram_02dc9998(iVar2);
  return 0xfffffff4;
}
