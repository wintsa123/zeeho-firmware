// 功能：判断地址是否落在 ARM 向量页门区 0xffff0000~0xffff1000，带 mm 参数版本
// 名称：in_gate_area
// 地址：0xc040e7c4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool in_gate_area(undefined4 param_1,uint param_2)

{
  if (param_2 < 0xffff0000) {
    return false;
  }
  return param_2 < 0xffff1000;
}
