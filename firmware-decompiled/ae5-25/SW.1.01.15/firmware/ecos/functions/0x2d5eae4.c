// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0xfe 处的操作。
// 名称：FUN_ram_02d5eae4
// 地址：0x2d5eae4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5eae4(undefined2 param_1)

{
  int iVar1;
  int unaff_gp;
  char local_19;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1e17,"DVD_GCU_Set_PlayerRegionCode")
    ;
    return 0xfffffffd;
  }
  local_19 = '\0';
  FUN_ram_02d54cd2(&local_19);
  if (local_19 == '\0') {
    FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x14),0xffffffff);
    iVar1 = *(int *)(unaff_gp + -0x25b4);
    *(undefined2 *)(iVar1 + 0xfe) = param_1;
    FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x14));
    return 0;
  }
  return 0xfffffffa;
}
