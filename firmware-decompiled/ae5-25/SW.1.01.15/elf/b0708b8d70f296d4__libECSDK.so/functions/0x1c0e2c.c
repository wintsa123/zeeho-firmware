// 功能：功能未能确认。
// 名称：BN_get_params
// 地址：0x1c0e2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_get_params(int which)

{
  if (which == 0) {
    return DAT_0037276c;
  }
  if (which == 1) {
    return DAT_00372770;
  }
  if (which == 2) {
    return DAT_00372774;
  }
  if (which == 3) {
    return DAT_00372778;
  }
  return 0;
}
