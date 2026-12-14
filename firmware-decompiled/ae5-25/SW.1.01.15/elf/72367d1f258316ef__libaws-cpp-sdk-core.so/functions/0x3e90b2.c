// 功能：把 vector<JsonObject,StlAllocator<JsonObject>> 拷贝转换成 aws_json_value 数组：创建 JSON 数组并逐个添加各对象，返回 aws_json_value*。
// 名称：NewArray
// 地址：0x3e90b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::NewArray(std::vector<Aws::Crt::JsonObject,
   Aws::Crt::StlAllocator<Aws::Crt::JsonObject> > const&) */

undefined4 Aws::Crt::JsonObject::NewArray(vector *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>> *local_10;
  undefined4 local_c;

  uVar2 = ApiAllocator();
  local_c = aws_json_value_new_array(uVar2);
  local_10 = (vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>> *)param_1;
  local_18 = std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>::begin
                       ((vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>> *
                        )param_1);
  local_1c = std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>::end
                       (local_10);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_18,(__normal_iterator *)&local_1c), bVar1) {
    local_14 = (int *)__gnu_cxx::
                      __normal_iterator<Aws::Crt::JsonObject_const*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
                      ::operator*((__normal_iterator<Aws::Crt::JsonObject_const*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
                                   *)&local_18);
    if (*local_14 != 0) {
      uVar2 = aws_json_value_duplicate(*local_14);
      aws_json_value_add_array_element(local_c,uVar2);
    }
    __gnu_cxx::
    __normal_iterator<Aws::Crt::JsonObject_const*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
    ::operator++((__normal_iterator<Aws::Crt::JsonObject_const*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
                  *)&local_18);
  }
  return local_c;
}
