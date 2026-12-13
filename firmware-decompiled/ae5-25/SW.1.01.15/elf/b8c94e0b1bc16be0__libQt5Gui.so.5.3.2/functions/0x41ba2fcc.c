// 功能：功能未能确认；可见对 QListData::append、QImage::QImage 的调用。
// 名称：FUN_41ba2fcc
// 地址：0x41ba2fcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba2fcc(undefined4 *param_1,QImage *param_2)

{
  undefined4 *puVar1;
  QImage *this;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_41b01ee8(param_1,0x7fffffff,1);
  }
  this = operator_new(0x10);
  QImage::QImage(this,param_2);
  *puVar1 = this;
  return;
}
