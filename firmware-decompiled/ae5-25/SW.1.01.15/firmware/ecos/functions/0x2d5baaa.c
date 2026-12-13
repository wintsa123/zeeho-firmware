// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d5baaa
// 地址：0x2d5baaa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5baaa(uint param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_19;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1796;
  }
  else if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) == 0) {
    uVar2 = 0x179c;
  }
  else {
    local_19 = '\0';
    FUN_ram_02d54cd2(&local_19);
    if (local_19 == '\0') {
      return 6;
    }
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38);
    if (*(ushort *)(iVar1 + 0x1c) < param_1) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x17ab,"DVD_GCU_Get_ChpTotalNum");
      return 3;
    }
    if (param_1 == 0) {
      *param_2 = 1;
      return 0;
    }
    if (*(int *)(iVar1 + 0x20) != 0) {
      iVar1 = FUN_ram_02d60c64();
      if (iVar1 == 0) {
        *param_2 = (uint)*(ushort *)
                          (*(int *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) + 0x20) +
                           param_1 * 8 + -6);
        return 0;
      }
      FUN_ram_02d617de(param_1,param_2);
      return 0;
    }
    uVar2 = 0x17b4;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_ChpTotalNum");
  return 0xfffffffd;
}
