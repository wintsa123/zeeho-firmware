// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54cd2、FUN_ram_02d57722、FUN_ram_02e6869e、s、FUN_ram_02d5b800，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5ec2a
// 地址：0x2d5ec2a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5ec2a(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_16;
  char local_15;
  uint local_14;

  local_16 = '\0';
  local_14 = 0;
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1e79;
  }
  else if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) == 0) {
    uVar2 = 0x1e7f;
  }
  else {
    local_15 = '\0';
    FUN_ram_02d54cd2(&local_15);
    if (local_15 == '\0') {
      return 6;
    }
    FUN_ram_02d57722(&local_16);
    if (local_16 != '\x04') {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1e8d,"DVD_GCU_AngleChg");
      return 5;
    }
    iVar1 = FUN_ram_02d5b800(&local_14);
    if (-1 < iVar1) {
      iVar1 = FUN_ram_02d63206(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),
                               local_14 & 0xffff,param_1);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0xfffffffc;
      }
      return uVar2;
    }
    uVar2 = 0x1e93;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_AngleChg");
  return 0xfffffffd;
}
