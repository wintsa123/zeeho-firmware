// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6daa0、FUN_ram_02d6db3a，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6ff0e
// 地址：0x2d6ff0e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6ff0e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d6cba2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x2a2,"DVDVR_CMD_User_ChapterPlay");
    return 0xfffffffd;
  }
  iVar1 = FUN_ram_02d6daa0(param_1,1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d6db3a(param_1,param_2,1);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02d6d06e(1);
      if (iVar1 == 0) {
        uVar2 = FUN_ram_02d6fe62(param_1,param_2);
        return uVar2;
      }
      return 3;
    }
    uVar2 = 0x2ae;
  }
  else {
    uVar2 = 0x2a8;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",uVar2,"DVDVR_CMD_User_ChapterPlay");
  return 3;
}
