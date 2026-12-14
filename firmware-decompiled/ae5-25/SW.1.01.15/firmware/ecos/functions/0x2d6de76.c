// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d6cbce、FUN_ram_02d6d118、FUN_ram_02d6c7de，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6de76
// 地址：0x2d6de76
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6de76(undefined1 *param_1)

{
  int iVar1;
  int unaff_gp;
  undefined1 local_17;
  undefined1 local_16;
  byte local_15;
  undefined4 local_14;

  local_15 = 0xb;
  if (*(int *)(unaff_gp + -0x254c) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x70b,"DVDVR_GetResumeInfo");
    return -3;
  }
  if (param_1 == (undefined1 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x711,"DVDVR_GetResumeInfo");
    return 3;
  }
  FUN_ram_02d6cbce(&local_15);
  if (1 < local_15 - 4) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x718,"DVDVR_GetResumeInfo");
    return 2;
  }
  iVar1 = FUN_ram_02d6d118(&local_17);
  if (((iVar1 == 0) && (iVar1 = FUN_ram_02d6c7de(&local_14), iVar1 == 0)) &&
     (iVar1 = FUN_ram_02d6d020(&local_16), iVar1 == 0)) {
    *param_1 = local_17;
    *(undefined4 *)(param_1 + 4) = local_14;
    param_1[8] = local_16;
  }
  return iVar1;
}
