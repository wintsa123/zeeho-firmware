// 功能：全局静态初始化：按 GTEST_* 环境变量初始化所有 GoogleTest 标志（filter、output、repeat、death_test_style、color 等默认值）。
// 名称：FUN_000b90ce
// 地址：0xb90ce
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b90ce(int param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  allocator aaStack_44 [4];
  allocator aaStack_40 [4];
  allocator aaStack_3c [4];
  allocator aaStack_38 [4];
  internal aiStack_34 [24];
  allocator aaStack_1c [4];
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];

  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_000ef6f0);
    __aeabi_atexit(&DAT_000ef6f0,std::ios_base::Init::~Init,&DAT_000ef4a4);
    pcVar2 = (char *)testing::internal::StringFromGTestEnv("death_test_style","fast");
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)testing::FLAGS_gtest_death_test_style_abi_cxx11_,pcVar2,aaStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    __aeabi_atexit(testing::FLAGS_gtest_death_test_style_abi_cxx11_,std::__cxx11::string::~string,
                   &DAT_000ef4a4);
    testing::FLAGS_gtest_death_test_use_fork =
         testing::internal::BoolFromGTestEnv("death_test_use_fork",false);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)testing::FLAGS_gtest_internal_run_death_test_abi_cxx11_,"",aaStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    __aeabi_atexit(testing::FLAGS_gtest_internal_run_death_test_abi_cxx11_,
                   std::__cxx11::string::~string,&DAT_000ef4a4);
    std::__cxx11::string::string
              ((string *)testing::internal::DeathTest::last_death_test_message__abi_cxx11_);
    __aeabi_atexit(testing::internal::DeathTest::last_death_test_message__abi_cxx11_,
                   std::__cxx11::string::~string,&DAT_000ef4a4);
    bVar1 = (bool)FUN_000a5f30();
    testing::FLAGS_gtest_fail_fast = testing::internal::BoolFromGTestEnv("fail_fast",bVar1);
    testing::FLAGS_gtest_also_run_disabled_tests =
         testing::internal::BoolFromGTestEnv("also_run_disabled_tests",false);
    testing::FLAGS_gtest_break_on_failure =
         testing::internal::BoolFromGTestEnv("break_on_failure",false);
    testing::FLAGS_gtest_catch_exceptions =
         testing::internal::BoolFromGTestEnv("catch_exceptions",true);
    pcVar2 = (char *)testing::internal::StringFromGTestEnv("color","auto");
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)testing::FLAGS_gtest_color_abi_cxx11_,pcVar2,aaStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
    __aeabi_atexit(testing::FLAGS_gtest_color_abi_cxx11_,std::__cxx11::string::~string,&DAT_000ef4a4
                  );
    pcVar2 = (char *)FUN_000a5f00();
    pcVar2 = (char *)testing::internal::StringFromGTestEnv("filter",pcVar2);
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)testing::FLAGS_gtest_filter_abi_cxx11_,pcVar2,aaStack_38)
    ;
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    __aeabi_atexit(testing::FLAGS_gtest_filter_abi_cxx11_,std::__cxx11::string::~string,
                   &DAT_000ef4a4);
    testing::FLAGS_gtest_install_failure_signal_handler =
         testing::internal::BoolFromGTestEnv("install_failure_signal_handler",false);
    testing::internal::OutputFlagAlsoCheckEnvVar_abi_cxx11_(aiStack_34);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    pcVar2 = (char *)testing::internal::StringFromGTestEnv("output",pcVar2);
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)testing::FLAGS_gtest_output_abi_cxx11_,pcVar2,aaStack_1c)
    ;
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    std::__cxx11::string::~string((string *)aiStack_34);
    __aeabi_atexit(testing::FLAGS_gtest_output_abi_cxx11_,std::__cxx11::string::~string,
                   &DAT_000ef4a4);
    testing::FLAGS_gtest_brief = testing::internal::BoolFromGTestEnv("brief",false);
    testing::FLAGS_gtest_print_time = testing::internal::BoolFromGTestEnv("print_time",true);
    testing::FLAGS_gtest_print_utf8 = testing::internal::BoolFromGTestEnv("print_utf8",true);
    testing::FLAGS_gtest_random_seed = testing::internal::Int32FromGTestEnv("random_seed",0);
    testing::FLAGS_gtest_repeat = testing::internal::Int32FromGTestEnv("repeat",1);
    testing::FLAGS_gtest_recreate_environments_when_repeating =
         testing::internal::BoolFromGTestEnv("recreate_environments_when_repeating",false);
    testing::FLAGS_gtest_shuffle = testing::internal::BoolFromGTestEnv("shuffle",false);
    testing::FLAGS_gtest_stack_trace_depth =
         testing::internal::Int32FromGTestEnv("stack_trace_depth",100);
    pcVar2 = (char *)testing::internal::StringFromGTestEnv("stream_result_to","");
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)testing::FLAGS_gtest_stream_result_to_abi_cxx11_,pcVar2,aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    __aeabi_atexit(testing::FLAGS_gtest_stream_result_to_abi_cxx11_,std::__cxx11::string::~string,
                   &DAT_000ef4a4);
    testing::FLAGS_gtest_throw_on_failure =
         testing::internal::BoolFromGTestEnv("throw_on_failure",false);
    pcVar2 = (char *)testing::internal::StringFromGTestEnv("flagfile","");
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)testing::FLAGS_gtest_flagfile_abi_cxx11_,pcVar2,aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    __aeabi_atexit(testing::FLAGS_gtest_flagfile_abi_cxx11_,std::__cxx11::string::~string,
                   &DAT_000ef4a4);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&DAT_000ef704);
    __aeabi_atexit(&DAT_000ef704,
                   std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector,
                   &DAT_000ef4a4);
    testing::internal::kTestTypeIdInGoogleTest = testing::internal::GetTestTypeId();
  }
  return;
}
