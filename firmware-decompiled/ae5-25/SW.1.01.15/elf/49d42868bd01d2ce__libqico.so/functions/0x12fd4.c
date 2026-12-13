// 功能：功能未能确认；可见对 QListData::append、QImage::QImage 的调用。
// 名称：FUN_00012fd4
// 地址：0x12fd4
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void FUN_00012fd4(undefined4 *param_1,QImage *param_2)

{
  undefined4 *puVar1;
  QImage *this;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_00012f5c(param_1,0x7fffffff,1);
  }
  this = operator_new(0x10);
  QImage::QImage(this,param_2);
  *puVar1 = this;
  return;
}
