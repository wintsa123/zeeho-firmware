// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8000、0x400000、0x800000，返回处理结果。
// 名称：FUN_0004513c
// 地址：0x4513c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0004513c(uint param_1)

{
  if (((param_1 == 0x8000) || (param_1 == 0x400000)) || (param_1 == 0x800000)) {
    return true;
  }
  return (param_1 & 0x1378de0) != 0;
}
