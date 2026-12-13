// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d574ae。
// 名称：FUN_ram_02d5e178
// 地址：0x2d5e178
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5e178(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_11;

  local_11 = '\0';
  if (param_1 == (undefined1 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1c6c,"DVD_GCU_Get_HLStatus");
    return 0xfffffff8;
  }
  *param_1 = 0;
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1c76;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      iVar1 = FUN_ram_02d574ae();
      if ((iVar1 != 0) || (FUN_ram_02d54cd2(&local_11), local_11 == '\0')) {
        return 5;
      }
      iVar1 = FUN_ram_02d5502a(param_1);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0xfffffffc;
      }
      return uVar2;
    }
    uVar2 = 0x1c7c;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_HLStatus");
  return 0xfffffffd;
}
