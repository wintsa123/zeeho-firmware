// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8000、0x400000、0x800000，返回处理结果。
// 名称：FUN_00045110
// 地址：0x45110
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00045110(uint param_1)

{
  if ((((param_1 == 0x8000) || (param_1 == 0x400000)) || (param_1 == 0x800000)) ||
     (param_1 == 0x1000000)) {
    return true;
  }
  return (param_1 & 0x3f0c00) != 0;
}
