// 功能：功能未能确认。
// 名称：__ucmpdi2
// 地址：0x420d1308
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __ucmpdi2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  if (param_2 < param_4) {
    return 0;
  }
  if (param_2 <= param_4) {
    if (param_1 < param_3) {
      return 0;
    }
    if (param_1 <= param_3) {
      return 1;
    }
  }
  return 2;
}
