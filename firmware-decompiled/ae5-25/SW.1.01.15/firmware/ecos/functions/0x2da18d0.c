// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x3d4 处的操作。
// 名称：FUN_ram_02da18d0
// 地址：0x2da18d0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da18d0(void)

{
  ushort uVar1;
  int iVar2;
  int unaff_gp;
  int local_14;

  local_14 = 0;
  if ((*(char *)(unaff_gp + -0x1e370) != '\0') &&
     ((*(int *)(unaff_gp + -0x1a24) == 0 || (*(int *)(*(int *)(unaff_gp + -0x1a24) + 0x3d8) != 1))))
  {
    FUN_ram_02e43820(&local_14,0);
    FUN_ram_02da171c();
    iVar2 = *(int *)(unaff_gp + -0x1a24);
    if ((iVar2 != 0) && ((FUN_ram_02da188c(iVar2), local_14 == -0x7fffffe2 || (local_14 == 0x18))))
    {
      uVar1 = *(short *)(iVar2 + 0x3d4) + 1;
      if (uVar1 < 1000) {
        *(ushort *)(iVar2 + 0x3d4) = uVar1;
        return;
      }
      *(undefined2 *)(iVar2 + 0x3d4) = 0;
      FUN_ram_02da188c(iVar2);
    }
  }
  return;
}
