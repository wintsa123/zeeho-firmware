// 功能：功能未能确认；可见调用方 QTextEngine::shapeText。
// 名称：FUN_41b17f82
// 地址：0x41b17f82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b17f82(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_1;
  uStack_8 = param_3;
  puVar1 = (undefined4 *)FUN_41b17f22(&local_c,*param_2,param_3,param_4,param_1);
  return *puVar1;
}
