// 功能：把 JsonObject 根值设为 JSON 数组：将 vector<JsonObject,StlAllocator<JsonObject>> 拷贝转换为 aws_json_value 数组（NewArray），再经 AsNewValue 替换本对象值。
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
