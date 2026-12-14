// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1a3fe、FUN_ram_02d1a41a、FUN_ram_02d1a55c，使用字符串 "requestHwRes"，并访问全局量 LAB_ram_02dce7f6，根据条件分支处理。
// 名称：FUN_ram_02dce7d0
// 地址：0x2dce7d0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dce7d0(uint param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  int unaff_gp;

  if (1 < param_1) {
    pcVar2 = "requestHwRes";
    uVar3 = 0x2d;
    pcVar4 = "invalid inst id.\n";
LAB_ram_02dce7f6:
    FUN_ram_02e6869e("[HWRES][ERR][%s:%d]%s",pcVar2,uVar3,pcVar4);
    return 0;
  }
  if ((*(int *)(unaff_gp + 0x2d8) == 0) &&
     (iVar1 = FUN_ram_02d1a3fe("decoder_render_instance",unaff_gp + 0x2d8), iVar1 != 0)) {
    pcVar2 = "hwResInit";
    uVar3 = 0x1d;
    pcVar4 = "create decoder and render instance mutex failed\n";
    goto LAB_ram_02dce7f6;
  }
  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + 0x2d8));
  if ((param_2 & 1) != 0) {
    if (*(int *)(unaff_gp + 0x2d0 + param_1 * 4) != 0) {
      uVar3 = 0x3f;
      pcVar2 = "already use decoder instance,can not use\n";
      goto LAB_ram_02dce89c;
    }
    *(undefined4 *)(unaff_gp + 0x2d0 + param_1 * 4) = 1;
  }
  if ((param_2 & 2) != 0) {
    if (*(int *)(unaff_gp + 0x2c8 + param_1 * 4) != 0) {
      uVar3 = 0x4b;
      pcVar2 = "already use render instance,can not use\n";
LAB_ram_02dce89c:
      FUN_ram_02e6869e("[HWRES][ERR][%s:%d]%s","requestHwRes",uVar3,pcVar2);
      FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x2d8));
      return 0;
    }
    *(undefined4 *)(unaff_gp + 0x2c8 + param_1 * 4) = 1;
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x2d8));
  return 1;
}
