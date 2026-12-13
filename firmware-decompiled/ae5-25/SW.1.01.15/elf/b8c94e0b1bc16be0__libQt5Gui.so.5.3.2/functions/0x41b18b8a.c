// 功能：功能未能确认；可见对 QTextFormat::hasProperty、QTextFormat::boolProperty 的调用。
// 名称：FUN_41b18b8a
// 地址：0x41b18b8a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b18b8a(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  QTextFormat *this;

  param_1[3] = 0;
  if ((int)((uint)*(ushort *)(param_2 + 4) << 0x18) < 0) {
    param_1[3] = 1;
  }
  param_1[1] = *(undefined4 *)(param_2 + 0xc);
  this = (QTextFormat *)(param_1 + 6);
  *param_1 = *(undefined4 *)(param_2 + 8);
  iVar1 = QTextFormat::hasProperty((int)this);
  if (iVar1 == 0) {
    iVar1 = QTextFormat::boolProperty(this,0x2005);
    if ((iVar1 == 0) && (-1 < (int)((uint)*(byte *)(*(int *)param_1[0xb] + 0x38) << 0x1e)))
    goto LAB_41b18bc0;
    param_1[5] = 1;
  }
  else {
    uVar2 = QTextFormat::intProperty(this,0x2023);
    param_1[5] = uVar2;
LAB_41b18bc0:
    if (param_1[5] != 1) goto LAB_41b18bc6;
  }
  param_1[3] = param_1[3] | 0x20;
LAB_41b18bc6:
  if (((int)((uint)*(byte *)(*(int *)param_1[0xb] + 0x38) << 0x1d) < 0) ||
     (iVar1 = QTextFormat::boolProperty(this,0x2006), iVar1 != 0)) {
    param_1[3] = param_1[3] | 0x10;
  }
  if (((int)((uint)*(byte *)(*(int *)param_1[0xb] + 0x38) << 0x1c) < 0) ||
     (iVar1 = QTextFormat::boolProperty(this,0x2007), iVar1 != 0)) {
    param_1[3] = param_1[3] | 0x40;
  }
  return;
}
