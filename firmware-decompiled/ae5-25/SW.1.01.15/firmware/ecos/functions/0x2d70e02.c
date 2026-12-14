// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6cbce、FUN_ram_02d6d0c2，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d70e02
// 地址：0x2d70e02
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d70e02(uint *param_1)

{
  int iVar1;
  byte local_13;
  ushort local_12;

  iVar1 = FUN_ram_02d6cba2();
  local_12 = 0;
  local_13 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x844,"DVDVR_UO_Get_CurrentChapterNum");
    return 0xfffffffd;
  }
  if (param_1 == (uint *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x84a,"DVDVR_UO_Get_CurrentChapterNum");
    return 3;
  }
  FUN_ram_02d6cbce(&local_13);
  if (local_13 - 4 < 2) {
    FUN_ram_02d6d0c2(&local_12);
    *param_1 = (uint)local_12;
    return 0;
  }
  return 1;
}
