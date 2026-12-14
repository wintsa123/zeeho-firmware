// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6cbce、FUN_ram_02d6de76，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7154e
// 地址：0x2d7154e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7154e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte local_11;

  iVar1 = FUN_ram_02d6cba2();
  local_11 = 0xb;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x9df,"DVDVR_UO_GetResumeInfo");
    return 0xfffffffd;
  }
  if (param_1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x9e5,"DVDVR_UO_GetResumeInfo");
    return 3;
  }
  FUN_ram_02d6cbce(&local_11);
  if (local_11 - 4 < 2) {
    uVar2 = FUN_ram_02d6de76(param_1);
    return uVar2;
  }
  return 2;
}
