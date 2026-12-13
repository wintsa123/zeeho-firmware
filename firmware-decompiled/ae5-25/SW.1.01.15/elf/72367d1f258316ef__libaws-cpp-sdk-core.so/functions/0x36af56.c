// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
// 地址：0x36af56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<Aws::Utils::Json::JsonView*,
   Aws::ArrayDeleter<Aws::Utils::Json::JsonView> > >::type const& std::get<0u,
   Aws::Utils::Json::JsonView*, Aws::ArrayDeleter<Aws::Utils::Json::JsonView>
   >(std::tuple<Aws::Utils::Json::JsonView*, Aws::ArrayDeleter<Aws::Utils::Json::JsonView> > const&)
    */

type * std::get<0u,Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
