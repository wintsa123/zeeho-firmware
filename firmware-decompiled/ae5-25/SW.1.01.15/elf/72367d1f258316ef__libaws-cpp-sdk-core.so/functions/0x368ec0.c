// 功能：JsonValue::AsArray：把 JsonValue 重建为 cJSON 数组并用传入 Aws::Array<JsonValue> 填充元素。（参数：Aws::Utils::Array<Aws::Utils::Json::JsonValue>&&）
// 名称：AsArray
// 地址：0x368ec0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::AsArray(Aws::Utils::Array<Aws::Utils::Json::JsonValue>&&) */

JsonValue * __thiscall Aws::Utils::Json::JsonValue::AsArray(JsonValue *this,Array *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint local_c;

  uVar1 = cJSON_AS4CPP_CreateArray();
  for (local_c = 0;
      uVar2 = Array<Aws::Utils::Json::JsonValue>::GetLength
                        ((Array<Aws::Utils::Json::JsonValue> *)param_1), local_c < uVar2;
      local_c = local_c + 1) {
    puVar3 = (undefined4 *)
             Array<Aws::Utils::Json::JsonValue>::operator[]
                       ((Array<Aws::Utils::Json::JsonValue> *)param_1,local_c);
    cJSON_AS4CPP_AddItemToArray(uVar1,*puVar3);
    puVar3 = (undefined4 *)
             Array<Aws::Utils::Json::JsonValue>::operator[]
                       ((Array<Aws::Utils::Json::JsonValue> *)param_1,local_c);
    *puVar3 = 0;
  }
  Destroy(this);
  *(undefined4 *)this = uVar1;
  return this;
}
