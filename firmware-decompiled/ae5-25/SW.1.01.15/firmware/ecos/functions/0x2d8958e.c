// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x781、0x441、0x7f9，返回处理结果。
// 名称：FUN_ram_02d8958e
// 地址：0x2d8958e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d8958e(int param_1,int param_2)

{
  int iVar1;

  if ((((param_1 < 0x781) && (param_2 < 0x441)) || ((param_2 < 0x781 && (param_1 < 0x441)))) &&
     (((iVar1 = param_1 + 0x3f >> 6, (param_2 + 0x3f >> 6) * iVar1 * 4 < 0x7f9 &&
       (((param_2 >> 1) + 0x3f >> 6) * iVar1 * 4 < 0x439)) && (0x3f < param_1)))) {
    return 0x1f < param_2;
  }
  return false;
}
