// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d14fb0、FUN_ram_02d13e50、FUN_ram_02d13d84、FUN_ram_02e6869e、ratio，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4a64a
// 地址：0x2e4a64a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4a64a(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 extraout_a1;
  int unaff_gp;
  undefined8 uVar4;

  uVar4 = FUN_ram_02d14fb0(param_2);
  iVar3 = FUN_ram_02d13e50(uVar4,0x3d70a3d7,0x3fefd70a);
  if ((iVar3 < 0) || (iVar3 = FUN_ram_02d13d84(uVar4,0xe147ae14,0x3ff0147a), 0 < iVar3)) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_TimeScalingRatio");
    FUN_ram_02e6869e("[Err]invalid ratio(%f), the range should be between 0.995 to 1.005\n",
                     extraout_a1,uVar4);
    return 0xfffffff8;
  }
  FUN_ram_02e6cd8c(param_2,0xe);
  uVar1 = FUN_ram_02d12ae0();
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 1) {
    uVar2 = FUN_ram_02e5e340(0x14);
    FUN_ram_02e5e2d4(0x14,uVar2 & 0x8000 | uVar1 & 0x7fff);
  }
  else {
    if (param_1 != 2) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_TimeScalingRatio");
      FUN_ram_02e6869e("[Err]Error SeatID:%d\n",param_1);
      goto LAB_ram_02e4a74e;
    }
    uVar2 = FUN_ram_02e5e340(0x15);
    FUN_ram_02e5e2d4(0x15,uVar2 & 0x8000 | uVar1 & 0x7fff);
  }
  FUN_ram_02e5cf44(5,2,0,0);
LAB_ram_02e4a74e:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
