// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x32 处的操作。
// 名称：FUN_ram_02d576d6
// 地址：0x2d576d6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d576d6(undefined2 param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x230,"_DVD_GCU_SetStoreParentalLevel"
                    );
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x1c),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x25b4);
  *(undefined2 *)(iVar1 + 0x32) = param_1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x1c));
  return 0;
}
