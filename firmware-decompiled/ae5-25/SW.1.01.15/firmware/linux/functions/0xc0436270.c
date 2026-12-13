// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：account_idle_time
// 地址：0xc0436270
// 组件：Linux
// 反编译器：Ghidra 12.2

void account_idle_time(uint param_1,int param_2)

{
  bool bVar1;

  if (DAT_c0809ce8 < 1) {
    bVar1 = CARRY4(DAT_c0809d50,param_1);
    DAT_c0809d50 = DAT_c0809d50 + param_1;
    DAT_c0809d54 = DAT_c0809d54 + param_2 + (uint)bVar1;
    return;
  }
  bVar1 = CARRY4(DAT_c0809d58,param_1);
  DAT_c0809d58 = DAT_c0809d58 + param_1;
  DAT_c0809d5c = DAT_c0809d5c + param_2 + (uint)bVar1;
  return;
}
