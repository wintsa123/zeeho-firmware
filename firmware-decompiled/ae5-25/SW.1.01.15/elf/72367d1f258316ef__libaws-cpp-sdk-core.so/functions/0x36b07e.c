// 功能：从 unique_ptr 元组中读取第 1 个元素（ArrayDeleter<JsonView> 删除器）引用。
// 名称：__get_helper<1u,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
// 地址：0x36b07e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::ArrayDeleter<Aws::Utils::Json::JsonView>& std::__get_helper<1u,
   Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>(std::_Tuple_impl<1u,
   Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>&) */

ArrayDeleter *
std::__get_helper<1u,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>(_Tuple_impl *param_1)

{
  ArrayDeleter *pAVar1;

  pAVar1 = (ArrayDeleter *)
           _Tuple_impl<1u,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::_M_head(param_1);
  return pAVar1;
}
