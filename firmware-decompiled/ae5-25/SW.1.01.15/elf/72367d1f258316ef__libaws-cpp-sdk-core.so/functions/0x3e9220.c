// 功能：功能未能确认；可见对 NewArray、AsNewValue 的调用。
// 名称：AsArray
// 地址：0x3e9220
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::AsArray(std::vector<Aws::Crt::JsonObject,
   Aws::Crt::StlAllocator<Aws::Crt::JsonObject> > const&) */

undefined4 __thiscall Aws::Crt::JsonObject::AsArray(JsonObject *this,vector *param_1)

{
  aws_json_value *paVar1;
  undefined4 uVar2;

  paVar1 = (aws_json_value *)NewArray(param_1);
  uVar2 = AsNewValue(this,paVar1);
  return uVar2;
}
