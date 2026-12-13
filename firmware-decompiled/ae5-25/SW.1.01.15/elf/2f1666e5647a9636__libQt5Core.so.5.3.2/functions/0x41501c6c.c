// 功能：功能未能确认；可见调用方 QLocale::uiLanguages。
// 名称：FUN_41501c6c
// 地址：0x41501c6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41501c6c(short *param_1,undefined4 param_2,short param_3)

{
  bool bVar1;
  short local_8;
  short local_6;

  local_8 = (short)param_2;
  if ((*param_1 == local_8) && (local_6 = (short)((uint)param_2 >> 0x10), param_1[1] == local_6)) {
    bVar1 = param_1[2] == param_3;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
