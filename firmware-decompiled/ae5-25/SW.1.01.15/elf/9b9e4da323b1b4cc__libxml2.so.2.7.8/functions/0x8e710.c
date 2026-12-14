// 功能：实现 xmlUCSIsCatNl：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x3007、0x1034a，返回处理结果。
// 名称：xmlUCSIsCatNl
// 地址：0x8e710
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatNl(int param_1)

{
  if ((((param_1 - 0x16eeU < 3) || (param_1 - 0x2160U < 0x24)) || (param_1 == 0x3007)) ||
     ((param_1 - 0x3021U < 9 || (param_1 - 0x3038U < 3)))) {
    return true;
  }
  return param_1 == 0x1034a;
}
