// 功能：使用掩码 0xffffffff000000ff 提取并返回指定位。
// 名称：_bin2bcd
// 地址：0xc0536398
// 组件：Linux
// 反编译器：Ghidra 12.2

ulonglong _bin2bcd(uint param_1)

{
  return CONCAT44(param_1 * -0x33333333,param_1 % 10 + (param_1 / 10) * 0x10) & 0xffffffff000000ff;
}
