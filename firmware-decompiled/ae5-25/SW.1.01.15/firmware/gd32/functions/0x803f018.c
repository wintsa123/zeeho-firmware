// 功能：功能未能确认；涉及电源控制，日志含“PC_flagTimeout=%d,%d”；写入全局状态 0x2000e4dc；可见移除定时器、读取计时值。
// 名称：FUN_0803f018
// 地址：0x803f018
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803f018(void)

{
  int iVar1;
  uint uVar2;

  FUN_08018c4c(&LAB_0803f00c_1);
  iVar1 = FUN_0803e584();
  uVar2 = iVar1 - _DAT_2000e4e0;
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x170,"PC_flagTimeout=%d,%d",DAT_2000e4dc,uVar2);
  if ((DAT_2000e4dc == '\x01') && (15000 < uVar2)) {
    DAT_2000e4dc = '\0';
    iVar1 = FUN_0803c0d8(0x15);
    if (iVar1 == 0) {
      FUN_08018be4(&LAB_0803f00c_1,6000);
    }
    else {
      FUN_08018be4(&LAB_0803f00c_1,3000);
    }
  }
  else {
    FUN_08018be4(&LAB_0803f00c_1,1000);
  }
  FUN_0803f9bc(0);
  FUN_0803f9bc(1,0);
  FUN_0803f9bc(2,0);
  FUN_0803f9bc(3,0);
  FUN_0803f9bc(4,0);
  FUN_0803f9bc(5,0);
  FUN_0803f9bc(6,0);
  FUN_0803f9bc(7,0);
  FUN_0803f9bc(8,0);
  return;
}
