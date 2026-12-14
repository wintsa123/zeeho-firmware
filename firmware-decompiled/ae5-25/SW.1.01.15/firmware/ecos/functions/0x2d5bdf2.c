// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54cd2、FUN_ram_02d57722、FUN_ram_02d60c64、FUN_ram_02d55a80、FUN_ram_02d61800，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d5beb8，根据条件分支处理。
// 名称：FUN_ram_02d5bdf2
// 地址：0x2d5bdf2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5bdf2(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_14;
  char local_13;
  ushort local_12;

  local_14 = '\x05';
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x17ca;
  }
  else if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) == 0) {
    uVar2 = 0x17d0;
  }
  else {
    local_13 = '\0';
    FUN_ram_02d54cd2(&local_13);
    if (local_13 == '\0') {
      return 6;
    }
    FUN_ram_02d57722(&local_14);
    if (local_14 != '\x04') {
      local_12 = 0;
LAB_ram_02d5beb8:
      *param_1 = (uint)local_12;
      return 0;
    }
    iVar1 = FUN_ram_02d60c64();
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02d55a80(&local_12);
      if (iVar1 == 0) goto LAB_ram_02d5beb8;
      uVar2 = 0x17ec;
    }
    else {
      iVar1 = FUN_ram_02d61800(&local_12);
      if (iVar1 == 0) goto LAB_ram_02d5beb8;
      uVar2 = 0x17e6;
    }
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_CurChpNum");
  return 0xfffffffd;
}
