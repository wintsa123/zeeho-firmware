// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6d020、FUN_ram_02d6d118，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7080c
// 地址：0x2d7080c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7080c(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_2a;
  byte local_29;
  uint local_28 [3];
  uint local_1c;

  iVar1 = FUN_ram_02d6cba2();
  local_28[0] = 0;
  local_2a = 0;
  local_29 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x40f,"DVDVR_CMD_TimeSearch");
    return 0xfffffffd;
  }
  FUN_ram_02d6d020(&local_2a);
  FUN_ram_02d6d118(&local_29);
  iVar2 = FUN_ram_02d6daa0(local_29,local_2a);
  if (iVar2 == 0) {
    FUN_ram_02d70754(local_29,local_28,local_2a);
    if (param_1 <= local_28[0]) {
      FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0xc),0xffffffff);
      iVar2 = FUN_ram_02d6f20e();
      if (iVar2 == 0) {
        local_28[1] = 0x2000b;
        local_28[2] = (uint)local_29;
        local_1c = param_1;
        iVar2 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),local_28 + 1,0xc);
        if (iVar2 == 0) {
          FUN_ram_02d6f1e8();
          FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
          FUN_ram_02d6d602();
          FUN_ram_02d6d670();
          uVar3 = 0;
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x43c,"DVDVR_CMD_TimeSearch");
          uVar3 = 0xfffffffc;
        }
      }
      else {
        uVar3 = 4;
      }
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xc));
      return uVar3;
    }
    uVar3 = 0x41e;
  }
  else {
    uVar3 = 0x417;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",uVar3,"DVDVR_CMD_TimeSearch");
  return 3;
}
