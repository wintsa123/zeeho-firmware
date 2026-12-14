// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02d6cbbe、FUN_ram_02e6869e、s、FUN_ram_02d6cbce，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d70f5a
// 地址：0x2d70f5a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d70f5a(uint *param_1)

{
  int iVar1;
  int iVar2;
  byte local_1a;
  byte local_19;

  iVar1 = FUN_ram_02d6cba2();
  iVar2 = FUN_ram_02d6cbbe();
  local_1a = 0;
  local_19 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x8a1,"DVDVR_UO_Get_RepeatMode");
    return 0xfffffffd;
  }
  if (iVar2 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x8a7,"DVDVR_UO_Get_RepeatMode");
    return 2;
  }
  if (param_1 == (uint *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x8ad,"DVDVR_UO_Get_RepeatMode");
    return 3;
  }
  FUN_ram_02d6cbce(&local_1a);
  if (local_1a - 4 < 2) {
    FUN_ram_02d6d518(&local_19);
    *param_1 = (uint)local_19;
    return 0;
  }
  return 1;
}
