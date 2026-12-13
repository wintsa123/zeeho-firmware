// 功能：功能未能确认。
// 名称：__unordsf2
// 地址：0x420d109c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __unordsf2(uint param_1,uint param_2)

{
  if ((((int)(param_1 << 1) >> 0x18 == -1) && ((param_1 & 0x7fffff) != 0)) ||
     (((int)(param_2 << 1) >> 0x18 == -1 && ((param_2 & 0x7fffff) != 0)))) {
    return 1;
  }
  return 0;
}
