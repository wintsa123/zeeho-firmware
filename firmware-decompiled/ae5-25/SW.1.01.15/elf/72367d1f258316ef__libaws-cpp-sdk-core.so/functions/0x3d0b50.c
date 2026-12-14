// 功能：销毁单个 std::pair<std::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> 对象：对指针参数调用其析构函数（shared_ptr 会递减控制块引用计数，pair/EndpointParameter 析构其成员），不释放对象所在内存。
// 名称：_Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
// 地址：0x3d0b50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >
   >(std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*) */

void std::_Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
               (pair *param_1)

{
  pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::~pair
            ((pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *)param_1);
  return;
}
