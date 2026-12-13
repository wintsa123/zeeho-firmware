// 功能：功能未能确认；可见函数指针操作。
// 名称：serialization
// 地址：0x16798
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCUCharArray::serialization(service_framework::Serialization&) */

void __thiscall
service_framework::IPCUCharArray::serialization(IPCUCharArray *this,Serialization *param_1)

{
  (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined4 *)(this + 8));
  if (*(int *)(this + 8) < 1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000167ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))(param_1,*(undefined4 *)(this + 4));
  return;
}
