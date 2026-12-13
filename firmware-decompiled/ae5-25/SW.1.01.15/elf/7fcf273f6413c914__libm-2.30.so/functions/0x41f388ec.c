// 功能：功能未能确认。
// 名称：totalorderf32
// 地址：0x41f388ec
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

bool totalorderf32(uint param_1,uint param_2)

{
  return (int)(param_1 ^ (uint)((int)param_1 >> 0x1f) >> 1) <=
         (int)(param_2 ^ (uint)((int)param_2 >> 0x1f) >> 1);
}
