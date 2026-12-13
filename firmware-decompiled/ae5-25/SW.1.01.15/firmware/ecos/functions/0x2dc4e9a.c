// 功能：功能未能确认；可见返回表达式 unaff_gp + 0x1d64c。
// 名称：FUN_ram_02dc4e9a
// 地址：0x2dc4e9a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc4e9a(undefined1 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int unaff_gp;

  *param_2 = 0;
  iVar1 = FUN_ram_02dc4bf4(param_1,*(undefined1 *)(unaff_gp + -0x1fd90));
  iVar2 = FUN_ram_02dc4bf4(param_1,*(undefined1 *)(unaff_gp + -0x1fd8f));
  if ((iVar1 != 0) || (iVar4 = iVar1, iVar2 != 0)) {
    iVar2 = FUN_ram_02dc4bc2(iVar2,iVar1);
    bVar3 = 0x3f - *(char *)(iVar2 + unaff_gp + 0x1d5c0);
    if (bVar3 < 5) {
      iVar4 = (int)(char)bVar3;
      goto LAB_ram_02dc4ee6;
    }
    *param_2 = 1;
    iVar4 = 0;
  }
  iVar1 = iVar4;
LAB_ram_02dc4ee6:
  param_1[iVar4] = (byte)iVar1 ^ param_1[iVar4];
  *(undefined1 *)(unaff_gp + 0x1d64c) = *param_1;
  *(undefined1 *)(unaff_gp + 0x1d64d) = param_1[1];
  return unaff_gp + 0x1d64c;
}
