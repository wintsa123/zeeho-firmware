// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54cd2、FUN_ram_02d57722、FUN_ram_02d559ea、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d5b890，根据条件分支处理。
// 名称：FUN_ram_02d5b800
// 地址：0x2d5b800
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5b800(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_14;
  char local_13;
  ushort local_12;

  local_14 = '\x05';
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x176d;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      local_13 = '\0';
      FUN_ram_02d54cd2(&local_13);
      if (local_13 == '\0') {
        return 6;
      }
      FUN_ram_02d57722(&local_14);
      if (local_14 == '\x04') {
        iVar1 = FUN_ram_02d559ea(&local_12);
        if (iVar1 != 0) {
          uVar2 = 0x1786;
          goto LAB_ram_02d5b890;
        }
      }
      else {
        local_12 = 0;
      }
      *param_1 = (uint)local_12;
      return 0;
    }
    uVar2 = 0x1773;
  }
LAB_ram_02d5b890:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_CurTitleNum");
  return 0xfffffffd;
}
