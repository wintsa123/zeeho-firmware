// 功能：实现 currentValue：处理相关业务逻辑；调用 QVariantAnimation::currentValue、FUN_414d5cf0、QVariant::QVariant，根据条件分支处理，返回处理结果。
// 名称：currentValue
// 地址：0x414d5f68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::currentValue() const */

void QVariantAnimation::currentValue(void)

{
  QVariant *in_r0;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(in_r1 + 4);
  if ((*(uint *)(iVar1 + 0x68) & 0x3fffffff) == 0) {
    FUN_414d5cf0(iVar1);
  }
  ::QVariant::QVariant(in_r0,(QVariant *)(iVar1 + 0x60));
  return;
}
