// 功能：功能未能确认；可见对 const、char_const 的调用。
// 名称：allocate_shared<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,char_const(&)[1]>
// 地址：0x321b2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::__cxx11::stringstream > std::allocate_shared<std::__cxx11::stringstream,
   std::allocator<std::__cxx11::stringstream >, char const (&)
   [1]>(std::allocator<std::__cxx11::stringstream > const&, char const (&) [1]) */

allocator *
std::
allocate_shared<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,char_const(&)[1]>
          (allocator *param_1,char *param_2)

{
  char cVar1;
  _func_forward_type_ptr_conflict **in_r2;

  cVar1 = ::const(in_r2);
  shared_ptr<std::__cxx11::stringstream>::
  shared_ptr<std::allocator<std::__cxx11::stringstream>,char_const(&)[1]>
            ((shared_ptr<std::__cxx11::stringstream> *)param_1,param_2,(int)cVar1);
  return param_1;
}
