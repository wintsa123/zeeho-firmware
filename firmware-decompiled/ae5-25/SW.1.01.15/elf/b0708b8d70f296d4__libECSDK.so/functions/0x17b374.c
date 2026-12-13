// 功能：构造 Path 对象。
// 名称：Path
// 地址：0x17b374
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Path::Path(std::__cxx11::string const&, Json::PathArgument const&, Json::PathArgument
   const&, Json::PathArgument const&, Json::PathArgument const&, Json::PathArgument const&) */

Path * __thiscall
Json::Path::Path(Path *this,string *param_1,PathArgument *param_2,PathArgument *param_3,
                PathArgument *param_4,PathArgument *param_5,PathArgument *param_6)

{
  void *pvVar1;
  PathArgument *local_30;
  void *local_2c;
  void *pvStack_28;
  int local_24;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  local_2c = (void *)0x0;
  pvStack_28 = (void *)0x0;
  local_24 = 0;
  pvVar1 = operator_new(0x14);
  if (local_2c != (void *)0x0) {
    operator_delete(local_2c);
  }
  local_24 = (int)pvVar1 + 0x14;
  local_30 = param_2;
  local_2c = pvVar1;
  pvStack_28 = pvVar1;
  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
  emplace_back<Json::PathArgument_const*>
            ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
             &local_2c,&local_30);
  local_30 = param_3;
  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
  emplace_back<Json::PathArgument_const*>
            ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
             &local_2c,&local_30);
  local_30 = param_4;
  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
  emplace_back<Json::PathArgument_const*>
            ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
             &local_2c,&local_30);
  local_30 = param_5;
  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
  emplace_back<Json::PathArgument_const*>
            ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
             &local_2c,&local_30);
  local_30 = param_6;
  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
  emplace_back<Json::PathArgument_const*>
            ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
             &local_2c,&local_30);
  makePath(this,param_1,(vector *)&local_2c);
  if (local_2c != (void *)0x0) {
    operator_delete(local_2c);
  }
  return this;
}
