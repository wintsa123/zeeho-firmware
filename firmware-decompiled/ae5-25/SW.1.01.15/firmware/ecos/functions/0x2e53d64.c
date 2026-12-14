// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d12308、FUN_ram_02d123a0、FUN_ram_02d14fb0、FUN_ram_02d136b8，使用字符串 "gain(%f) "，并访问全局量 LAB_ram_02e53dc2，根据条件分支处理。
// 名称：FUN_ram_02e53d64
// 地址：0x2e53d64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e53d64(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;
  undefined8 uVar4;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar4 = FUN_ram_02d12308(param_1,0x41c00000);
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 < 1) {
    iVar2 = FUN_ram_02d123a0(param_1,0xc2840000);
    uVar3 = 0;
    if (iVar2 < 0) goto LAB_ram_02e53dc2;
  }
  else {
    param_1 = 0x41c00000;
  }
  uVar4 = FUN_ram_02d14fb0(param_1,uVar3);
  uVar4 = FUN_ram_02d136b8(uVar4,0,0x40340000);
  uVar4 = FUN_ram_02e6c5e0(0,0x40240000,uVar4);
  FUN_ram_02e6c3c2(uVar4,0xb);
  uVar1 = FUN_ram_02d14c08();
  uVar3 = (uint)uVar1;
LAB_ram_02e53dc2:
  FUN_ram_02e5e2d4(0xb5,uVar3);
  FUN_ram_02e5cf44(5,2,0,0);
  uVar4 = FUN_ram_02d14fb0(param_1);
  FUN_ram_02e6aab0(0x2fe3b00,"gain(%f)\n",uVar4);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
