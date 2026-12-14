// 功能：从 unique_ptr 元组中读取第 0 个元素（JsonView* 裸指针）的引用；const 重载返回只读引用。（参数：std::_Tuple_impl<0u, Aws::Utils::Json::JsonView*, Aws::ArrayDeleter<Aws::Utils::Json::JsonView> > const&）
// 名称：__get_helper<0u,Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
// 地址：0x36b0ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Json::JsonView* const& std::__get_helper<0u, Aws::Utils::Json::JsonView*,
   Aws::ArrayDeleter<Aws::Utils::Json::JsonView> >(std::_Tuple_impl<0u, Aws::Utils::Json::JsonView*,
   Aws::ArrayDeleter<Aws::Utils::Json::JsonView> > const&) */

JsonView **
std::__get_helper<0u,Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
          (_Tuple_impl *param_1)

{
  JsonView **ppJVar1;

  ppJVar1 = (JsonView **)
            _Tuple_impl<0u,Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
            ::_M_head(param_1);
  return ppJVar1;
}
