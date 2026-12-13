// 功能：功能未能确认；可见调用方 QPageSize::QPageSize。
// 名称：FUN_41b795a8
// 地址：0x41b795a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b795a8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *param_1 = 0;
  param_1[6] = 0;
  param_1[2] = 0x1e;
  param_1[3] = 0xffffffff;
  param_1[1] = &QArrayData::shared_null;
  param_1[7] = 0xbf800000;
  param_1[8] = 0xbf800000;
  param_1[4] = 0xffffffff;
  param_1[5] = &QArrayData::shared_null;
  param_1[9] = 1;
  if ((0 < param_2) && (iVar1 = FUN_41af9558(param_3), iVar1 != 0)) {
    if (((param_2 - 1U < 0x76) && (iVar1 = FUN_41b77680(param_2), iVar1 != 0x1e)) ||
       (iVar1 = FUN_41b77830(param_3,0), iVar1 != 0x1e)) {
      FUN_41b79148(param_1,iVar1,param_4);
    }
    else {
      FUN_41b7948c(param_1,param_3,param_4);
    }
    param_1[6] = param_2;
  }
  return param_1;
}
