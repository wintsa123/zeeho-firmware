// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8490a、FUN_ram_02d84a72，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8ea08
// 地址：0x2d8ea08
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8ea08(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_ram_02d8490a(param_1,0xf8,0);
  *(int *)(iVar4 + 0x2d348) = iVar1;
  if (iVar1 != 0) {
    FUN_ram_02d84a72(iVar4 + 0x2d3c0);
    if ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x14c) >> 1 & 1) != 0) {
      if (*(int *)(iVar4 + 0x2d6f8) == *(int *)(iVar4 + 0x2d6f4)) {
        if ((*(uint *)(iVar4 + 0x2d6f0) & 0xf) == 1) {
          uVar3 = 2;
        }
        else {
          uVar3 = 4;
        }
      }
      else {
        uVar3 = 0;
      }
      *(uint *)(iVar4 + 0x2d6f0) = *(uint *)(iVar4 + 0x2d6f0) & 0xfffffff0 | uVar3;
    }
    *(undefined4 *)(iVar4 + 0x2d6f8) = *(undefined4 *)(iVar4 + 0x2d6f4);
    if (*(int *)(iVar4 + 0x2d560) == 1) {
      pcVar2 = FUN_ram_02d8fe10;
    }
    else {
      pcVar2 = FUN_ram_02d90630;
    }
    *(code **)(iVar4 + 8) = pcVar2;
  }
  return 1;
}
