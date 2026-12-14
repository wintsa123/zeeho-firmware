// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035fbc，根据条件分支处理，返回处理结果。
// 名称：FUN_00035fe4
// 地址：0x35fe4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00035fe4(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00035fbc();
  if (iVar1 == 0xfac00) {
    uVar2 = 1;
  }
  else if (iVar1 == 0xfac02) {
    uVar2 = 8;
  }
  else if (iVar1 == 0xfac04) {
    uVar2 = 0x10;
  }
  else if (iVar1 == 0xfac06) {
    uVar2 = 0x20;
  }
  else if (iVar1 == 0xfac08) {
    uVar2 = 0x40;
  }
  else if (iVar1 == 0xfac0a) {
    uVar2 = 0x200;
  }
  else if (iVar1 == 0xfac09) {
    uVar2 = 0x100;
  }
  else if (iVar1 == 0xfac0b) {
    uVar2 = 0x800;
  }
  else if (iVar1 == 0xfac0c) {
    uVar2 = 0x1000;
  }
  else if (iVar1 == 0xfac0d) {
    uVar2 = 0x2000;
  }
  else if (iVar1 == 0xfac07) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
