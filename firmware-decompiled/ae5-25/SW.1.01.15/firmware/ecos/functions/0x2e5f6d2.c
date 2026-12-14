// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5e4a0、FUN_ram_02e5cf44，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e5f6d2
// 地址：0x2e5f6d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5f6d2(uint *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_ram_02e5e4a0(0x13);
  uVar2 = FUN_ram_02e5e4a0(0x14);
  uVar2 = uVar2 | iVar1 << 0x10;
  if ((int)uVar2 < 0) {
    *param_1 = 0;
  }
  else {
    *param_1 = uVar2;
    FUN_ram_02e5cf44(1,3,0);
  }
  return 0;
}
