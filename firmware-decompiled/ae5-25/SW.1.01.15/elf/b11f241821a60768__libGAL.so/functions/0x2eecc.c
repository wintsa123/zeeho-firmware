// 功能：功能未能确认；可见调用方 gcoHAL_QueryTiled。
// 名称：FUN_0002eecc
// 地址：0x2eecc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0002eecc(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  DAT_0005554c = DAT_0005554c + 1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 4;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 4;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0x40;
  }
  DAT_0005554c = DAT_0005554c + 1;
  return 0;
}
