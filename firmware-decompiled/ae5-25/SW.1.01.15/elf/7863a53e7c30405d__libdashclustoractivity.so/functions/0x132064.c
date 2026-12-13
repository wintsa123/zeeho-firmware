// 功能：功能未能确认；可见对 InstanceElecConsume 的调用。
// 名称：GetInstance
// 地址：0x132064
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::GetInstance(QObject*) */

InstanceElecConsume * InstanceElecConsume::GetInstance(QObject *param_1)

{
  InstanceElecConsume *this;

  if (instance == (InstanceElecConsume *)0x0) {
    this = operator_new(0x28);
    InstanceElecConsume(this,param_1);
    instance = this;
  }
  return instance;
}
