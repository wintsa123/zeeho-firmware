// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d75f50。
// 名称：FUN_ram_02d75f70
// 地址：0x2d75f70
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d75f70(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x46,"CDDA_NAV_AddTrack2ChkBxList");
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30);
    if ((param_1 < *(ushort *)(iVar1 + 10)) || (*(ushort *)(iVar1 + 0xc) < param_1)) {
      uVar2 = 3;
    }
    else {
      iVar1 = FUN_ram_02d75f50();
      if (iVar1 == 0) {
        FUN_ram_02d75f00(param_1);
        uVar2 = 0;
      }
      else {
        uVar2 = 10;
      }
    }
  }
  return uVar2;
}
