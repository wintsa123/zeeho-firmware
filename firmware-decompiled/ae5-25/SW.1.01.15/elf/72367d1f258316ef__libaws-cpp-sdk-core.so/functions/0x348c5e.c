// 功能：tuple 索引 1 访问器（DocumentView）：经 _M_head 返回 Aws::ArrayDeleter<DocumentView> 删除器成员。
// 名称：__get_helper<1u,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
// 地址：0x348c5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::ArrayDeleter<Aws::Utils::DocumentView>& std::__get_helper<1u,
   Aws::ArrayDeleter<Aws::Utils::DocumentView>>(std::_Tuple_impl<1u,
   Aws::ArrayDeleter<Aws::Utils::DocumentView>>&) */

ArrayDeleter *
std::__get_helper<1u,Aws::ArrayDeleter<Aws::Utils::DocumentView>>(_Tuple_impl *param_1)

{
  ArrayDeleter *pAVar1;

  pAVar1 = (ArrayDeleter *)
           _Tuple_impl<1u,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::_M_head(param_1);
  return pAVar1;
}
