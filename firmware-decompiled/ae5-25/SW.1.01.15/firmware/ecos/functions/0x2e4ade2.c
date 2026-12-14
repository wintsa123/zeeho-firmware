// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e4a0、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02e5e2d4，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4ade2
// 地址：0x2e4ade2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4ade2(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e5e4a0(0x15);
  if (param_1 == 2) {
    uVar1 = uVar1 >> 1 & 0xffff;
  }
  else if (param_1 != 1) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Is_DecEndingDone");
    FUN_ram_02e6869e("[Err]AUDIF_Is_DecEndingDone::Error Bank ID\n");
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0xfffffffd;
  }
  if ((uVar1 & 1) == 0) {
    *param_2 = 0;
    goto LAB_ram_02e4ae70;
  }
  if (param_1 == 1) {
    uVar2 = 0x5d;
LAB_ram_02e4ae56:
    FUN_ram_02e5e2d4(uVar2,0);
  }
  else if (param_1 == 2) {
    uVar2 = 0x6d;
    goto LAB_ram_02e4ae56;
  }
  FUN_ram_02e5cf44(5,2,0,0);
  *param_2 = 1;
LAB_ram_02e4ae70:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
