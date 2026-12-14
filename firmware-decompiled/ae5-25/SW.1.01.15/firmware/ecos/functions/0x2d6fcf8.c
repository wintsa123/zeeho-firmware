// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6cbce、FUN_ram_02db3ac6，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6fcf8
// 地址：0x2d6fcf8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6fcf8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_15;
  int local_14;

  iVar1 = FUN_ram_02d6cba2();
  local_15 = '\0';
  local_14 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x4f4,"DVDVR_CMD_User_PLAY");
    return 0xfffffffd;
  }
  FUN_ram_02d6cbce(&local_15);
  FUN_ram_02db3ac6(*(undefined4 *)(iVar1 + 0x24),&local_14);
  if ((((local_15 == '\x05') || (local_14 == 8)) || (local_14 == 0x10)) ||
     ((local_14 == 0x20 || (local_14 == 0x40)))) {
    uVar2 = FUN_ram_02d6f8ac(param_1,param_2);
    return uVar2;
  }
  if (local_15 == '\x02') {
    uVar2 = FUN_ram_02d6fcb6(1,1);
    return uVar2;
  }
  return 1;
}
