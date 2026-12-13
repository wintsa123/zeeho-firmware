// 功能：功能未能确认；可见函数指针操作。
// 名称：deserialization
// 地址：0x166de
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCBool::deserialization(service_framework::Deserialization&) */

void __thiscall service_framework::IPCBool::deserialization(IPCBool *this,Deserialization *param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  this[4] = (IPCBool)(iVar1 != 0);
  return;
}
