// 功能：功能未能确认；可见调用方 gcoBUFFER_Construct。
// 名称：FUN_0002ea44
// 地址：0x2ea44
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0002ea44(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  DAT_0005554c = DAT_0005554c + 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 8;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0x20;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 8;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 1;
  }
  DAT_0005554c = DAT_0005554c + 1;
  return 0;
}
