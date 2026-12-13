// 功能：功能未能确认；检查条件 param_2 == 0x10。
// 名称：hid_snto32
// 地址：0xc06060a8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint hid_snto32(uint param_1,uint param_2)

{
  if (param_2 == 0x10) {
    return (int)(short)param_1;
  }
  if (param_2 != 0x20) {
    if (param_2 == 8) {
      return (int)(char)param_1;
    }
    if ((1 << (param_2 - 1 & 0xff) & param_1) != 0) {
      param_1 = param_1 | -1 << (param_2 & 0xff);
    }
  }
  return param_1;
}
