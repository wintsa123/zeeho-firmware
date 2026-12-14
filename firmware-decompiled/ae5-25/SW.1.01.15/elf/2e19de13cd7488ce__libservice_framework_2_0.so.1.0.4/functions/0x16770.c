// 功能：实现 serialization：处理相关业务逻辑；调用 service_framework::IPCUIntArray::serialization，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：serialization
// 地址：0x16770
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCUIntArray::serialization(service_framework::Serialization&) */

void __thiscall
service_framework::IPCUIntArray::serialization(IPCUIntArray *this,Serialization *param_1)

{
  (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined4 *)(this + 8));
  if (*(int *)(this + 8) < 1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00016794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))(param_1,*(undefined4 *)(this + 4),*(int *)(this + 8) << 2);
  return;
}
