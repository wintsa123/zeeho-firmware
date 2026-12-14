// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d14c64、FUN_ram_02e6c3c2、FUN_ram_02d136b8、FUN_ram_02d14ba8，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8f848
// 地址：0x2d8f848
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8f848(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;

  uVar5 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d530));
  uVar5 = FUN_ram_02e6c3c2(uVar5,1);
  FUN_ram_02d136b8(uVar5,0,0x40240000);
  iVar1 = FUN_ram_02d14ba8();
  uVar5 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d534));
  uVar5 = FUN_ram_02e6c3c2(uVar5,1);
  FUN_ram_02d136b8(uVar5,0,0x40240000);
  iVar2 = FUN_ram_02d14ba8();
  uVar4 = iVar1 << (*(byte *)(param_1 + 0x2d5af) & 0x1f);
  uVar3 = iVar2 << (*(byte *)(param_1 + 0x2d5af) & 0x1f);
  *(uint *)(param_1 + 0x2d4f0) = (int)uVar4 >> 1 | uVar4 & 1;
  *(uint *)(param_1 + 0x2d500) = (int)uVar3 >> 1 | uVar3 & 1;
  return 1;
}
