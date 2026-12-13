// 功能：功能未能确认；可见将 0xff 写入 this 偏移 0x6c 处的操作。
// 名称：api_logic_temperature
// 地址：0x1f2c4
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_temperature(unsigned char, int) */

void __thiscall Api_VeData::api_logic_temperature(Api_VeData *this,uchar param_1,int param_2)

{
  if (param_1 < 2) {
    if (param_2 == 0xffff) {
      *(undefined4 *)(this + 0x6c) = 0xff;
      goto LAB_0001f2ce;
    }
    param_2 = param_2 + -0x32;
  }
  else if (1 < param_1 - 2) goto LAB_0001f2ce;
  *(int *)(this + 0x6c) = param_2;
LAB_0001f2ce:
  this[0xdd] = (Api_VeData)(*(int *)(this + 0x6c) < 6);
  return;
}
