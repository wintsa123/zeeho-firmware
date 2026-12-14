// 功能：实现 serialization：处理相关业务逻辑；调用 service_framework::IPCInt64::serialization，读写参数对象字段，返回处理结果。
// 名称：serialization
// 地址：0x166ac
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCInt64::serialization(service_framework::Serialization&) */

void __thiscall service_framework::IPCInt64::serialization(IPCInt64 *this,Serialization *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000166be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x10))
            (param_1,*(code **)(*(int *)param_1 + 0x10),*(undefined4 *)(this + 8),
             *(undefined4 *)(this + 0xc));
  return;
}
