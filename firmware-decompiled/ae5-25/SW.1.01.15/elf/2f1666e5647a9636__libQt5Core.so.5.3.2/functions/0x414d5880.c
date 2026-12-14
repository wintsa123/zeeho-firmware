// 功能：实现 interpolated：处理相关业务逻辑；调用 QVariantAnimation::interpolated、QVariant::constData，读写参数对象字段，返回处理结果。
// 名称：interpolated
// 地址：0x414d5880
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::interpolated(QVariant const&, QVariant const&, float) const */

QVariant * QVariantAnimation::interpolated(QVariant *param_1,QVariant *param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QVariant *in_r2;
  QVariant *in_r3;
  code *pcVar3;

  pcVar3 = *(code **)(*(int *)(param_2 + 4) + 0xbc);
  uVar1 = ::QVariant::constData(in_r2);
  uVar2 = ::QVariant::constData(in_r3);
  (*pcVar3)(param_3,param_1,uVar1,uVar2);
  return param_1;
}
