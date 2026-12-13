// 功能：功能未能确认；可见调用方 QScroller::finalPosition。
// 名称：FUN_41989af8
// 地址：0x41989af8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41989af8(int param_1)

{
  int iVar1;
  float fVar2;

  iVar1 = FUN_4198bcce(param_1 + 0x80);
  if (iVar1 == 0) {
    iVar1 = FUN_4198bcf2(param_1 + 0x80);
    fVar2 = *(float *)(iVar1 + 0x20);
  }
  else {
    fVar2 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x3c);
  }
  return fVar2;
}
