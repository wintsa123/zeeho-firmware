// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02d6cbbe、FUN_ram_02e6869e、s、FUN_ram_02d6cbce，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d71372
// 地址：0x2d71372
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d71372(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte local_19;

  iVar1 = FUN_ram_02d6cba2();
  iVar2 = FUN_ram_02d6cbbe();
  local_19 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x97f,
                     "DVDVR_UO_Get_CurrentTitleElapsedTime");
    return 0xfffffffd;
  }
  if (iVar2 == 0) {
    return 2;
  }
  if (param_1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x98b,
                     "DVDVR_UO_Get_CurrentTitleElapsedTime");
    return 3;
  }
  FUN_ram_02d6cbce(&local_19);
  if (local_19 - 4 < 2) {
    uVar3 = FUN_ram_02d6c7de(param_1);
    return uVar3;
  }
  return 1;
}
