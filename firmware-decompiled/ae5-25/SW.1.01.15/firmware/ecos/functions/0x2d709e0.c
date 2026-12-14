// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6daa0、FUN_ram_02d70754，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d709e0
// 地址：0x2d709e0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d709e0(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_1c;

  iVar1 = FUN_ram_02d6cba2();
  local_1c = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x24e,"DVDVR_CMD_Orig_Time_Play");
    return 0xfffffffd;
  }
  iVar1 = FUN_ram_02d6daa0(param_1);
  if (iVar1 == 0) {
    FUN_ram_02d70754(param_1 & 0xff,&local_1c,0);
    if (param_2 <= local_1c) {
      iVar1 = FUN_ram_02d6d06e(0);
      if (iVar1 == 0) {
        uVar2 = FUN_ram_02d70058(param_1,param_2);
        return uVar2;
      }
      return 3;
    }
    uVar2 = 0x25b;
  }
  else {
    uVar2 = 0x254;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",uVar2,"DVDVR_CMD_Orig_Time_Play");
  return 3;
}
