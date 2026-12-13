// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02d574ae。
// 名称：FUN_ram_02d5b234
// 地址：0x2d5b234
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5b234(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 local_18;
  int local_14;

  iVar1 = *(int *)(unaff_gp + -0x25b4);
  if (iVar1 == 0) {
    uVar2 = 0x9b1;
  }
  else {
    if (*(int *)(iVar1 + 0x38) != 0) {
      FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x10),0xffffffff);
      iVar1 = FUN_ram_02d574ae();
      if (iVar1 == 1) {
        iVar1 = FUN_ram_02d57472();
        if (iVar1 == 0) {
          local_18 = 0x80000005;
          local_14 = iVar1;
          iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),&local_18,8);
          if (iVar1 == 0) {
            FUN_ram_02d574e8();
            FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
            uVar2 = 0;
          }
          else {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x9d6,"DVD_GCU_Play");
            uVar2 = 0xfffffffc;
          }
        }
        else {
          FUN_ram_02e6869e("GCU UO Busy\n");
          uVar2 = 4;
        }
      }
      else {
        FUN_ram_02e6869e("Not in Stop State\n");
        uVar2 = 1;
      }
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
      return uVar2;
    }
    uVar2 = 0x9b7;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Play");
  return 0xfffffffd;
}
