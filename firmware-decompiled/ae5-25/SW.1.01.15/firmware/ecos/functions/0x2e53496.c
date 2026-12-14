// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d12308、FUN_ram_02d14fb0、FUN_ram_02d12fe8、FUN_ram_02e6c3c2，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e53496
// 地址：0x2e53496
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e53496(short param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int unaff_gp;
  undefined8 uVar3;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar2 = FUN_ram_02d12308(param_2,0x41c00000);
  if (0 < iVar2) {
    param_2 = 0x41c00000;
  }
  uVar3 = FUN_ram_02d14fb0(param_2);
  uVar3 = FUN_ram_02d12fe8(uVar3,0,0x4059e000);
  FUN_ram_02e6c3c2(uVar3,1);
  uVar1 = FUN_ram_02d14c08();
  FUN_ram_02e5e2f4(0x6b,uVar1 | param_1 << 8);
  FUN_ram_02e5cf44(5,4,0,0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
