// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidivmod，返回处理结果。
// 名称：FUN_415bde1c
// 地址：0x415bde1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415bde1c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;

  lVar1 = (ulonglong)(param_1 >> 3) * 0x14ce19af;
  __aeabi_uidivmod(param_1,10,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),param_4);
  __aeabi_uidivmod((param_1 >> 2) / 0x13b,10,(param_1 >> 2) * 0x68068069);
  __aeabi_uidivmod(param_1 / 10,0x7e,param_1 * -0x33333333);
  return ((param_1 >> 3) / 0x627 - 0x7f) * 0x1000000 | extraout_r1 + 0x30U & 0xff |
         (extraout_r1_00 + 0x30U & 0xff) << 0x10 | (extraout_r1_01 - 0x7fU & 0xff) << 8;
}
