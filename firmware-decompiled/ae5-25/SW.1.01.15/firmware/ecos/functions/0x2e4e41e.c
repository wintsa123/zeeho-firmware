// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5e4a0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e4e41e
// 地址：0x2e4e41e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e41e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_1 == 1) {
    if (*(int *)(unaff_gp + 0x20860) == 0x100) {
      uVar1 = FUN_ram_02e5e4a0(0x2c);
      *param_2 = uVar1;
      return 0;
    }
  }
  else if (param_1 != 2) {
    return 0;
  }
  *param_2 = 0;
  return 0;
}
