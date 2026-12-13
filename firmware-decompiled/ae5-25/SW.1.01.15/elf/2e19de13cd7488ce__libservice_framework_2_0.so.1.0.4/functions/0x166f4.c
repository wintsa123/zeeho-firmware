// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：serialization
// 地址：0x166f4
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCDouble::serialization(service_framework::Serialization&) */

void __thiscall service_framework::IPCDouble::serialization(IPCDouble *this,Serialization *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000166fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x18))((int)*(undefined8 *)(this + 8),param_1);
  return;
}
