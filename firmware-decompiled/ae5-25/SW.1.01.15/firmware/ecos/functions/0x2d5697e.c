// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d553b6、FUN_ram_02d5523e，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d5697e
// 地址：0x2d5697e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5697e(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 >> 7 & 1) == 1) {
    uVar1 = FUN_ram_02d553b6();
  }
  else {
    uVar1 = FUN_ram_02d5523e(param_1 & 0x1f);
  }
  return uVar1;
}
