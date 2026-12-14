// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6cbce、FUN_ram_02db3ac6，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d70e8c
// 地址：0x2d70e8c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d70e8c(uint *param_1)

{
  int iVar1;
  byte local_1d;
  int local_1c;

  iVar1 = FUN_ram_02d6cba2();
  local_1d = 0;
  local_1c = 1;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x860,"DVDVR_UO_Get_PlaybackStatus");
    return 0xfffffffd;
  }
  if (param_1 == (uint *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x866,"DVDVR_UO_Get_PlaybackStatus");
    return 3;
  }
  FUN_ram_02d6cbce(&local_1d);
  if (local_1d == 4) {
    FUN_ram_02db3ac6(*(undefined4 *)(iVar1 + 0x24),&local_1c);
    if (((local_1c == 0x100) || (local_1c - 1U < 2)) ||
       (((local_1d = 6, local_1c != 8 &&
         (((local_1d = 7, local_1c != 0x10 && (local_1d = 8, local_1c != 0x20)) &&
          (local_1d = 9, local_1c != 0x40)))) && (local_1d = 5, local_1c != 0x80)))) {
      local_1d = 4;
    }
  }
  else if ((local_1d == 2) && (iVar1 = FUN_ram_02d6df3e(), iVar1 != 0)) {
    local_1d = 10;
  }
  *param_1 = (uint)local_1d;
  return 0;
}
