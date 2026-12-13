// 功能：构造 reference_wrapper 对象。
// 名称：reference_wrapper<Aws::Config::Profile::SsoSession_const&,void,Aws::Config::Profile::SsoSession_const*>
// 地址：0x3be3d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::reference_wrapper<Aws::Config::Profile::SsoSession
   const>::reference_wrapper<Aws::Config::Profile::SsoSession const&, void,
   Aws::Config::Profile::SsoSession const*>(Aws::Config::Profile::SsoSession const&) */

reference_wrapper<Aws::Config::Profile::SsoSession_const> * __thiscall
std::reference_wrapper<Aws::Config::Profile::SsoSession_const>::
reference_wrapper<Aws::Config::Profile::SsoSession_const&,void,Aws::Config::Profile::SsoSession_const*>
          (reference_wrapper<Aws::Config::Profile::SsoSession_const> *this,SsoSession *param_1)

{
  SsoSession *pSVar1;
  undefined4 uVar2;

  pSVar1 = forward<Aws::Config::Profile::SsoSession_const&>((type *)param_1);
  uVar2 = _S_fun(pSVar1);
  *(undefined4 *)this = uVar2;
  return this;
}
