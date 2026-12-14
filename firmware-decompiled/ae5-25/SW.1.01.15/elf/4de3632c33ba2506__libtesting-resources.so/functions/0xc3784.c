// 功能：初始化测试框架的 wchar_t 版 main 参数解析：逐项识别并消费 gtest 标志、处理 --help 与 flagfile，help 时输出 GoogleTest 用法说明。
// 名称：ParseGoogleTestFlagsOnlyImpl<wchar_t>
// 地址：0xc3784
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::ParseGoogleTestFlagsOnlyImpl<wchar_t>(int*, wchar_t**) */

void testing::internal::ParseGoogleTestFlagsOnlyImpl<wchar_t>(int *param_1,wchar_t **param_2)

{
  bool bVar1;
  int iVar2;
  internal aiStack_50 [24];
  string asStack_38 [24];
  undefined4 local_20;
  int local_1c;
  char local_15;
  int local_14;

  std::__cxx11::string::string(asStack_38);
  for (local_14 = 1; local_14 < *param_1; local_14 = local_14 + 1) {
    StreamableToString<wchar_t*>(aiStack_50,param_2 + local_14);
    local_20 = std::__cxx11::string::c_str();
    local_15 = '\0';
    iVar2 = FUN_000b65f8(local_20);
    if (iVar2 == 0) {
      iVar2 = FUN_000b81fe(local_20,"flagfile",asStack_38);
      if (iVar2 == 0) {
        bVar1 = std::operator==((string *)aiStack_50,"--help");
        if ((bVar1) || (iVar2 = FUN_000b6460(local_20), iVar2 != 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          g_help_flag = '\x01';
        }
      }
      else {
        std::__cxx11::string::operator=((string *)FLAGS_gtest_flagfile_abi_cxx11_,asStack_38);
        FUN_000b6b84(asStack_38);
        local_15 = '\x01';
      }
    }
    else {
      local_15 = '\x01';
    }
    if (local_15 != '\0') {
      for (local_1c = local_14; local_1c != *param_1; local_1c = local_1c + 1) {
        param_2[local_1c] = param_2[local_1c + 1];
      }
      *param_1 = *param_1 + -1;
      local_14 = local_14 + -1;
    }
    std::__cxx11::string::~string((string *)aiStack_50);
  }
  if (g_help_flag != '\0') {
    FUN_000b650c(
                "This program contains tests written using Google Test. You can use the\nfollowing command line flags to control its behavior:\n\nTest Selection:\n  @G--gtest_list_tests@D\n      List the names of all tests instead of running them. The name of\n      TEST(Foo, Bar) is \"Foo.Bar\".\n  @G--gtest_filter=@YPOSITIVE_PATTERNS[@G-@YNEGATIVE_PATTERNS]@D\n      Run only the tests whose name matches one of the positive patterns but\n      none of the negative patterns. \'?\' matches any single character; \'*\'\n      matches any substring; \':\' separates two patterns.\n  @G--gtest_also_run_disabled_tests@D\n      Run all disabled tests too.\n\nTest Execution:\n  @G--gtest_repeat=@Y[COUNT]@D\n      Run the tests repeatedly; use a negative count to repeat forever.\n  @G--gtest_shuffle@D\n      Randomize tests\' orders on every iteration.\n  @G--gtest_random_seed=@Y[NUMBER]@D\n      Random number seed to use for shuffling test orders (between 1 and\n      99999, or 0 to use a seed based on the current time).\n  @G--gtest_recreate_environments_when_repeating@D\n      Sets up and tears down the global test environment on each repeat\n      of the test.\n\nTest Output:\n  @G--gtest_color=@Y(@Gyes@Y|@Gno@Y|@Gauto@Y)@D\n      Enable/disable colored output. The default is @Gauto@D.\n  @G--gtest_brief=1@D\n      Only print test failures.\n  @G--gtest_print_time=0@D\n      Don\'t print the elapsed time of each test.\n  @G--gtest_output=@Y(@Gjson@Y|@Gxml@Y)[@G:@YDIRECTORY_PATH@G/@Y|@G:@YFILE_PATH]@D\n      Generate a JSON or XML report in the given directory or with the given\n      file name. @YFILE_PATH@D defaults to @Gtest_detail.xml@D.\n  @G--gtest_stream_result_to=@YHOST@G:@YPORT@D\n      Stream test results to the given server.\n\nAssertion Behavior:\n  @G--gtest_death_test_style=@Y(@Gfast@Y|@Gthreadsafe@Y)@D\n      Set the default death test style.\n  @G--gtest_break_on_failure@D\n      Turn assertion failures into debugger break-points.\n  @G--gtest_throw_on_failure@D\n      Turn assertion failures into C++ exceptions for use by an external\n      test framework.\n  @G--gtest_catch_..." /* TRUNCATED STRING LITERAL */
                );
  }
  std::__cxx11::string::~string(asStack_38);
  return;
}
