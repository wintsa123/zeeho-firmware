// 功能：实现 rtw_us_to_sptime：处理相关业务逻辑；调用 CARRY4，读写参数对象字段。
// 名称：rtw_us_to_sptime
// 地址：0x68e30
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_us_to_sptime(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  *param_1 = param_3 * 1000;
  param_1[1] = ((param_4 << 5 | param_3 >> 0x1b) * 4 + param_4 * -3 +
                (uint)(param_3 * 0x20 < param_3) * -4 +
                (uint)CARRY4(param_3 * 0x1f,param_3 * 0x1f) * 2 +
                (uint)CARRY4(param_3 * 0x3e,param_3 * 0x3e) + (uint)CARRY4(param_3 * 0x7c,param_3))
               * 8 | param_3 * 0x7d >> 0x1d;
  return;
}
