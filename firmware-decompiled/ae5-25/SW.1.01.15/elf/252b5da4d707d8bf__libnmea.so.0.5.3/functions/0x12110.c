// 功能：功能未能确认；可见对 nmea_property 的调用。
// 名称：nmea_trace_buff
// 地址：0x12110
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_trace_buff(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)nmea_property();
  if ((code *)*puVar1 == (code *)0x0 || param_2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00012132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(param_1,param_2);
  return;
}
