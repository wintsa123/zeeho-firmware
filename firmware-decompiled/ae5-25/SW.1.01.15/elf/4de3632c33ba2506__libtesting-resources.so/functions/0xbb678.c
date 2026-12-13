// 功能：构造 GTestFlagSaver 对象。
// 名称：GTestFlagSaver
// 地址：0xbb678
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GTestFlagSaver::GTestFlagSaver() */

GTestFlagSaver * __thiscall testing::internal::GTestFlagSaver::GTestFlagSaver(GTestFlagSaver *this)

{
  std::__cxx11::string::string((string *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x1c));
  std::__cxx11::string::string((string *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50));
  std::__cxx11::string::string((string *)(this + 0x6c));
  std::__cxx11::string::string((string *)(this + 0x98));
  *this = FLAGS_gtest_also_run_disabled_tests;
  this[1] = FLAGS_gtest_break_on_failure;
  this[2] = FLAGS_gtest_catch_exceptions;
  std::__cxx11::string::operator=((string *)(this + 4),(string *)FLAGS_gtest_color_abi_cxx11_);
  std::__cxx11::string::operator=
            ((string *)(this + 0x1c),(string *)FLAGS_gtest_death_test_style_abi_cxx11_);
  this[0x34] = FLAGS_gtest_death_test_use_fork;
  this[0x35] = FLAGS_gtest_fail_fast;
  std::__cxx11::string::operator=((string *)(this + 0x38),(string *)FLAGS_gtest_filter_abi_cxx11_);
  std::__cxx11::string::operator=
            ((string *)(this + 0x50),(string *)FLAGS_gtest_internal_run_death_test_abi_cxx11_);
  this[0x68] = FLAGS_gtest_list_tests;
  std::__cxx11::string::operator=((string *)(this + 0x6c),(string *)FLAGS_gtest_output_abi_cxx11_);
  this[0x84] = FLAGS_gtest_brief;
  this[0x85] = FLAGS_gtest_print_time;
  this[0x86] = FLAGS_gtest_print_utf8;
  *(undefined4 *)(this + 0x88) = FLAGS_gtest_random_seed;
  *(undefined4 *)(this + 0x8c) = FLAGS_gtest_repeat;
  this[0x90] = FLAGS_gtest_recreate_environments_when_repeating;
  this[0x91] = FLAGS_gtest_shuffle;
  *(undefined4 *)(this + 0x94) = FLAGS_gtest_stack_trace_depth;
  std::__cxx11::string::operator=
            ((string *)(this + 0x98),(string *)FLAGS_gtest_stream_result_to_abi_cxx11_);
  this[0xb0] = FLAGS_gtest_throw_on_failure;
  return this;
}
