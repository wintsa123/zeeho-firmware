// 功能：功能未能确认；可见对 __type___ 的调用。
// 名称：__invoke<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const,Aws::Config::Profile_const&>
// 地址：0x3c6114
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003c6134 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__invoke_result<std::__cxx11::string const& (Aws::Config::Profile::*&)() const,
   Aws::Config::Profile const&>::type std::__invoke<std::__cxx11::string const&
   (Aws::Config::Profile::*&)() const, Aws::Config::Profile const&>(std::__cxx11::string const&
   (Aws::Config::Profile::*&)() const, Aws::Config::Profile const&) */

string * std::
         __invoke<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const,Aws::Config::Profile_const&>
                   (_func_string_ptr *param_1,Profile *param_2)

{
  string *psVar1;
  Profile *pPVar2;

  psVar1 = _Aws__Config__Profile____std__forward<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const>_std__remove_reference<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const>__type___
                     ();
  pPVar2 = forward<Aws::Config::Profile_const&>((type *)param_2);
  psVar1 = __invoke_impl<std::__cxx11::string_const&,std::__cxx11::string_const&(Aws::Config::Profile::*&)()const,Aws::Config::Profile_const&>
                     (pPVar2,psVar1,pPVar2);
  return psVar1;
}
