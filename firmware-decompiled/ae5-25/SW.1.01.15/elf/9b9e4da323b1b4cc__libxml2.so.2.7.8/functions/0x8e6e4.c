// 功能：实现 xmlUCSIsCatMe：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x6de，返回处理结果。
// 名称：xmlUCSIsCatMe
// 地址：0x8e6e4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatMe(int param_1)

{
  if (((param_1 - 0x488U < 2) || (param_1 == 0x6de)) || (param_1 - 0x20ddU < 4)) {
    return true;
  }
  return param_1 - 0x20e2U < 3;
}
