// 功能：api_logic_gear：把两个 uchar 参数原样拼成64位返回（挡位透传占位实现）。
// 名称：api_logic_gear
// 地址：0x1f5d8
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_gear(unsigned char, unsigned char) */

ulonglong Api_VeData::api_logic_gear(uchar param_1,uchar param_2)

{
  return (ulonglong)CONCAT14(param_2,(uint)param_1);
}
