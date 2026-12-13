// 功能：功能未能确认；可见对 NewArray、AsNewValue 的调用。
// 名称：AsArray
// 地址：0x3e9244
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::AsArray(std::vector<Aws::Crt::JsonObject,
   Aws::Crt::StlAllocator<Aws::Crt::JsonObject> >&&) */

undefined4 __thiscall Aws::Crt::JsonObject::AsArray(JsonObject *this,vector *param_1)

{
  type *ptVar1;
  aws_json_value *paVar2;
  undefined4 uVar3;

  ptVar1 = std::
           move<std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>&>
                     (param_1);
  paVar2 = (aws_json_value *)NewArray((vector *)ptVar1);
  uVar3 = AsNewValue(this,paVar2);
  return uVar3;
}
