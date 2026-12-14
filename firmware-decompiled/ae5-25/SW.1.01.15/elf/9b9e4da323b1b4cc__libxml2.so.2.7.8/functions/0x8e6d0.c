// 功能：实现 xmlUCSIsCatCc：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：xmlUCSIsCatCc
// 地址：0x8e6d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatCc(uint param_1)

{
  if (param_1 < 0x20) {
    return true;
  }
  return param_1 - 0x7f < 0x21;
}
