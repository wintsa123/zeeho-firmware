// 功能：功能未能确认；检查 uVar3 与掩码 0x1f 按位与的结果是否为零。
// 名称：FUN_ram_02e4b638
// 地址：0x2e4b638
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4b638(uint param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 4) {
    uVar2 = 0x43;
  }
  else if (param_1 < 5) {
    if (param_1 == 1) {
      uVar2 = 0x41;
    }
    else {
      if (param_1 != 2) {
LAB_ram_02e4b680:
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_BassManagement");
        FUN_ram_02e6869e("invalid channel index\n");
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
        return 0xfffffff8;
      }
      uVar2 = 0x42;
    }
  }
  else if (param_1 == 0x10) {
    uVar2 = 0x45;
  }
  else if (param_1 == 0x20) {
    uVar2 = 0x46;
  }
  else {
    if (param_1 != 8) goto LAB_ram_02e4b680;
    uVar2 = 0x44;
  }
  uVar3 = FUN_ram_02e5e3f0(uVar2);
  iVar4 = (int)(uVar3 & 0x300) >> 8;
  param_2[1] = (short)(uVar3 & 0x1f);
  param_2[2] = (ushort)(uVar3 >> 7) & 1;
  if (iVar4 == 2) {
    uVar1 = 0x12;
  }
  else if (iVar4 == 3) {
    uVar1 = 0x18;
  }
  else if (iVar4 == 1) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 6;
  }
  param_2[3] = uVar1;
  if ((uVar3 & 0x1f) == 0) {
    *param_2 = 0;
  }
  else {
    *param_2 = 1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
