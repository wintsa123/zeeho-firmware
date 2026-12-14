// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54cd2、FUN_ram_02d57722、FUN_ram_02d5b800、FUN_ram_02d63228、FUN_ram_02e6869e，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d5cdde，根据条件分支处理。
// 名称：FUN_ram_02d5cd48
// 地址：0x2d5cd48
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5cd48(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_16;
  char local_15;
  uint local_14;

  *param_1 = 1;
  local_16 = '\0';
  local_14 = 0;
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x17fd;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      local_15 = '\0';
      FUN_ram_02d54cd2(&local_15);
      if (local_15 == '\0') {
        return 6;
      }
      FUN_ram_02d57722(&local_16);
      if (local_16 == '\x04') {
        iVar1 = FUN_ram_02d5b800(&local_14);
        if (iVar1 < 0) {
          uVar2 = 0x1817;
          goto LAB_ram_02d5cdde;
        }
        if (local_14 != 0) {
          uVar2 = FUN_ram_02d63228(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),
                                   local_14 & 0xffff,param_1);
          return uVar2;
        }
      }
      return 0;
    }
    uVar2 = 0x1803;
  }
LAB_ram_02d5cdde:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_AngleTotalNum");
  return 0xfffffffd;
}
