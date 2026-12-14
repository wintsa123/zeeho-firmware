// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8490a、FUN_ram_02d84a72、FUN_ram_02d8fd72，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8fdd4
// 地址：0x2d8fdd4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8fdd4(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_ram_02d8490a(param_1,0xf8,0);
  *(int *)(iVar2 + 0x2d348) = iVar1;
  if (iVar1 != 0) {
    FUN_ram_02d84a72(iVar2 + 0x2d3c0);
    *(code **)(iVar2 + 8) = FUN_ram_02d8f8f8;
    FUN_ram_02d8fd72(iVar2);
  }
  return 1;
}
