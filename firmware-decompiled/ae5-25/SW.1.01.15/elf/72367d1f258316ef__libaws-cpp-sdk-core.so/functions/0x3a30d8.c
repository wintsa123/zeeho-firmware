// 功能：静态初始化 Profile/SsoSession 属性访问器表：注册 region、sso_start_url、sso_region、sso_account_id、sso_role_name 等键的 getter/setter std::function。
// 名称：FUN_003a30d8
// 地址：0x3a30d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a30d8(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00688f74);
    __aeabi_atexit(&DAT_00688f74,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
    DAT_00688f7c = "region";
    std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::
    function<void(Aws::Config::Profile::*)(std::__cxx11::string_const&),void,void>
              ((_func_void_string_ptr *)&DAT_00688f80);
    std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::
    function<std::__cxx11::string_const&(Aws::Config::Profile::*)()const,void,void>
              ((_func_string_ptr *)&DAT_00688f90);
    DAT_00688fa0 = "sso_start_url";
    std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::
    function<void(Aws::Config::Profile::*)(std::__cxx11::string_const&),void,void>
              ((_func_void_string_ptr *)&DAT_00688fa4);
    std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::
    function<std::__cxx11::string_const&(Aws::Config::Profile::*)()const,void,void>
              ((_func_string_ptr *)&DAT_00688fb4);
    DAT_00688fc4 = "sso_region";
    std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::
    function<void(Aws::Config::Profile::*)(std::__cxx11::string_const&),void,void>
              ((_func_void_string_ptr *)&DAT_00688fc8);
    std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::
    function<std::__cxx11::string_const&(Aws::Config::Profile::*)()const,void,void>
              ((_func_string_ptr *)&DAT_00688fd8);
    DAT_00688fe8 = "sso_account_id";
    std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::
    function<void(Aws::Config::Profile::*)(std::__cxx11::string_const&),void,void>
              ((_func_void_string_ptr *)&DAT_00688fec);
    std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::
    function<std::__cxx11::string_const&(Aws::Config::Profile::*)()const,void,void>
              ((_func_string_ptr *)&DAT_00688ffc);
    DAT_0068900c = "sso_role_name";
    std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::
    function<void(Aws::Config::Profile::*)(std::__cxx11::string_const&),void,void>
              ((_func_void_string_ptr *)&DAT_00689010);
    std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::
    function<std::__cxx11::string_const&(Aws::Config::Profile::*)()const,void,void>
              ((_func_string_ptr *)&DAT_00689020);
    DAT_00689030 = "role_arn";
    std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::
    function<void(Aws::Config::Profile::*)(std::__cxx11::string_const&),void,void>
              ((_func_void_string_ptr *)&DAT_00689034);
    std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::
    function<std::__cxx11::string_const&(Aws::Config::Profile::*)()const,void,void>
              ((_func_string_ptr *)&DAT_00689044);
    DAT_00689054 = "external_id";
    std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::
    function<void(Aws::Config::Profile::*)(std::__cxx11::string_const&),void,void>
              ((_func_void_string_ptr *)&DAT_00689058);
    std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::
    function<std::__cxx11::string_const&(Aws::Config::Profile::*)()const,void,void>
              ((_func_string_ptr *)&DAT_00689068);
    DAT_00689078 = "credential_process";
    std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::
    function<void(Aws::Config::Profile::*)(std::__cxx11::string_const&),void,void>
              ((_func_void_string_ptr *)&DAT_0068907c);
    std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::
    function<std::__cxx11::string_const&(Aws::Config::Profile::*)()const,void,void>
              ((_func_string_ptr *)&DAT_0068908c);
    DAT_0068909c = "source_profile";
    std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::
    function<void(Aws::Config::Profile::*)(std::__cxx11::string_const&),void,void>
              ((_func_void_string_ptr *)&DAT_006890a0);
    std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::
    function<std::__cxx11::string_const&(Aws::Config::Profile::*)()const,void,void>
              ((_func_string_ptr *)&DAT_006890b0);
    DAT_006890c0 = "defaults_mode";
    std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::
    function<void(Aws::Config::Profile::*)(std::__cxx11::string_const&),void,void>
              ((_func_void_string_ptr *)&DAT_006890c4);
    std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::
    function<std::__cxx11::string_const&(Aws::Config::Profile::*)()const,void,void>
              ((_func_string_ptr *)&DAT_006890d4);
    __aeabi_atexit(0,0x3a3079,&PTR_LOOP_00671540);
    DAT_006890e4 = "sso_region";
    std::function<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&)>::
    function<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&),void,void>
              ((_func_void_string_ptr *)&DAT_006890e8);
    std::function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession_const&)>::
    function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const,void,void>
              ((_func_string_ptr *)&DAT_006890f8);
    DAT_00689108 = "sso_start_url";
    std::function<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&)>::
    function<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&),void,void>
              ((_func_void_string_ptr *)&DAT_0068910c);
    std::function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession_const&)>::
    function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const,void,void>
              ((_func_string_ptr *)&DAT_0068911c);
    __aeabi_atexit(0,0x3a30a9,&PTR_LOOP_00671540);
    Aws::Utils::GetTheLights::GetTheLights
              ((GetTheLights *)&Aws::Utils::Crypto::OpenSSL::getTheLights);
    __aeabi_atexit(&DAT_00689204,
                   std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::~shared_ptr,
                   &PTR_LOOP_00671540);
    __aeabi_atexit(&DAT_0068920c,
                   std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::~shared_ptr,
                   &PTR_LOOP_00671540);
    __aeabi_atexit(&DAT_00689214,
                   std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>::~shared_ptr,
                   &PTR_LOOP_00671540);
    Aws::Utils::Stream::ResponseStream::xindex = std::ios_base::xalloc();
  }
  return;
}
