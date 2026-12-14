// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e925fc，根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02d55d7a
// 地址：0x2d55d7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d55d7a(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 - 1U < 7) {
    uVar1 = (**(code **)(&DAT_ram_02e925fc + param_1 * 4))
                      (param_2,param_3,param_3,*(code **)(&DAT_ram_02e925fc + param_1 * 4));
    return uVar1;
  }
  return 0xffffffff;
}
