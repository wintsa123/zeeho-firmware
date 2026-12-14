// 功能：实现 libusb_has_capability：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x100、0x10000、0x101，返回处理结果。
// 名称：libusb_has_capability
// 地址：0x12edc
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 libusb_has_capability(uint param_1)

{
  if (param_1 == 0x100) {
    return 0x10000;
  }
  if (param_1 < 0x101) {
    if (param_1 == 0) {
      return 1;
    }
    if (param_1 == 1) {
      return 1;
    }
  }
  else if (param_1 == 0x101) {
    return 0x20000;
  }
  return 0;
}
