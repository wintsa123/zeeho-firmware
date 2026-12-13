// 功能：功能未能确认；可见对 GetJsonPayload 的调用。
// 名称：GetJsonPayloadFromError
// 地址：0x37954c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::JsonErrorMarshaller::GetJsonPayloadFromError(Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&) const */

undefined4 __thiscall
Aws::Client::JsonErrorMarshaller::GetJsonPayloadFromError
          (JsonErrorMarshaller *this,AWSError *param_1)

{
  undefined4 uVar1;

  uVar1 = AWSError<Aws::Client::CoreErrors>::GetJsonPayload
                    ((AWSError<Aws::Client::CoreErrors> *)param_1);
  return uVar1;
}
