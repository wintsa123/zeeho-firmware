// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d553b6、FUN_ram_02d5523e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d56952
// 地址：0x2d56952
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d56952(int param_1,uint param_2,undefined2 *param_3)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    *param_3 = (short)param_2;
    return 0;
  }
  if ((param_2 >> 7 & 1) == 1) {
    uVar1 = FUN_ram_02d553b6();
    return uVar1;
  }
  uVar1 = FUN_ram_02d5523e(param_2 & 0x1f);
  return uVar1;
}
