// 功能：对区间内的 std::pair<std::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >* 对象逐个调用析构（_Destroy 的迭代器版本），不释放存储。
// 名称：__destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
// 地址：0x3ca956
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*>(std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*) */

void std::_Destroy_aux<false>::
     __destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
               (pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x20) {
    ppVar1 = __addressof<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
                       (local_c);
    _Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>(ppVar1);
  }
  return;
}
