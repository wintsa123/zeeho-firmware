// 功能：功能未能确认；可见对 QIODevice::read、SUB42 的调用。
// 名称：FUN_00011e20
// 地址：0x11e20
// 组件：libqico.so
// 反编译器：Ghidra 12.2

bool FUN_00011e20(char *param_1,undefined2 *param_2)

{
  longlong lVar1;
  undefined2 local_10;

  lVar1 = QIODevice::read(param_1,6);
  if (lVar1 == 6) {
    local_10 = SUB42(param_1,0);
    *param_2 = local_10;
    param_2[1] = (short)((uint)param_1 >> 0x10);
    param_2[2] = (short)param_2;
  }
  return lVar1 == 6;
}
