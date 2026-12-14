// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d4ea56、FUN_ram_02d4d158，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4ff28
// 地址：0x2d4ff28
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4ff28(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_1d;
  undefined4 local_1c;
  int local_18;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x5b5,"DVD_PGC_GoUp_");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14),0xffffffff);
  local_1d = '\x03';
  FUN_ram_02d4ea56(&local_1d);
  if (local_1d == '\0') {
    FUN_ram_02e6869e("%s(%d):%s(): warning!\n","pgc/pgc_core.c",0x5c4,"DVD_PGC_GoUp_");
    uVar3 = 1;
  }
  else {
    iVar1 = FUN_ram_02d4d158();
    if (iVar1 == 0) {
      iVar2 = FUN_ram_02d4c844();
      if (iVar2 < 0) {
        uVar3 = 4;
      }
      else if (iVar2 == 1) {
        uVar3 = 3;
      }
      else {
        local_1c = 0x20007;
        local_18 = iVar1;
        iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x10),&local_1c,0xc)
        ;
        if (iVar1 == 0) {
          if (local_1d == '\x02') {
            FUN_ram_02d4e3fe(1);
          }
          FUN_ram_02d4d202();
          uVar3 = 0;
          FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x30));
          FUN_ram_02e6869e("Send GOUP to PGC Player\n");
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x5e7,"DVD_PGC_GoUp_");
          uVar3 = 0xfffffffd;
        }
      }
    }
    else {
      uVar3 = 2;
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14));
  return uVar3;
}
