// 功能：功能未能确认；可见调用方 QTextDocumentLayout::tableBoundingRect。
// 名称：FUN_41b3c33e
// 地址：0x41b3c33e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3c33e(float *param_1,float *param_2)

{
  float fVar1;

  fVar1 = param_2[1];
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + fVar1;
  return;
}
