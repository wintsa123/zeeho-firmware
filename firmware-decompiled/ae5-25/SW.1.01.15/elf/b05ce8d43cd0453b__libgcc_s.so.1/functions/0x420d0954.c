// 功能：实现 __aeabi_dcmple：处理相关业务逻辑；调用 __aeabi_cdcmple，返回处理结果。
// 名称：__aeabi_dcmple
// 地址：0x420d0954
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

bool __aeabi_dcmple(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;

  __aeabi_cdcmple();
  return !(bool)in_CY || (bool)in_ZR;
}
