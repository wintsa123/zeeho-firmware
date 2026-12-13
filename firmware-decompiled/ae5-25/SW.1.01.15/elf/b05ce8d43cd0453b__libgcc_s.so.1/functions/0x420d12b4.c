// 功能：功能未能确认。
// 名称：__muldi3
// 地址：0x420d12b4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __muldi3(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44(param_2 * param_3 +
                  param_4 * param_1 + (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20),
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}
