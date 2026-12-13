// 功能：功能未能确认；可见函数指针操作。
// 名称：deserialization
// 地址：0x166c0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCInt64::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCInt64::deserialization(IPCInt64 *this,Deserialization *param_1)

{
  undefined8 uVar1;

  uVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  *(undefined8 *)(this + 8) = uVar1;
  return;
}
