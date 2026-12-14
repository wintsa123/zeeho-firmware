// 功能：实现 serialization：处理相关业务逻辑；调用 service_framework::IPCString::serialization、__android_log_print，使用字符串 "writeCString fail."，根据条件分支处理，返回处理结果。
// 名称：serialization
// 地址：0x16908
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCString::serialization(service_framework::Serialization&) */

void service_framework::IPCString::serialization(Serialization *param_1)

{
  int iVar1;
  int *in_r1;
  undefined4 in_r3;

  iVar1 = (**(code **)(*in_r1 + 0x1c))();
  if (iVar1 == 0) {
    return;
  }
  __android_log_print(5,0,"writeCString fail.",in_r3);
  return;
}
