// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_print、fatal，使用字符串 "Usage: "，根据条件分支处理。
// 名称：FUN_0000abf8
// 地址：0xabf8
// 组件：gtester
// 反编译器：Ghidra 12.2

void FUN_0000abf8(int param_1)

{
  if (param_1 == 0) {
    g_print("Usage:\n");
    g_print("gtester [OPTIONS] testprogram...\n\n");
    g_print("Help Options:\n");
    g_print("  -h, --help                    Show this help message\n\n");
    g_print("Utility Options:\n");
    g_print("  -v, --version                 Print version informations\n");
    g_print("  --g-fatal-warnings            Make warnings fatal (abort)\n");
    g_print("  -k, --keep-going              Continue running after tests failed\n");
    g_print("  -l                            List paths of available test cases\n");
    g_print("  -m {perf|slow|thorough|quick} Run test cases according to mode\n");
    g_print("  -m {undefined|no-undefined}   Run test cases according to mode\n");
    g_print("  -p=TESTPATH                   Only start test cases matching TESTPATH\n");
    g_print("  -s=TESTPATH                   Skip test cases matching TESTPATH\n");
    g_print("  --seed=SEEDSTRING             Start tests with random seed SEEDSTRING\n");
    g_print("  -o=LOGFILE                    Write the test log to LOGFILE\n");
    g_print("  -q, --quiet                   Suppress per test binary output\n");
    g_print("  --verbose                     Report success per testcase\n");
  }
  else {
    g_print("gtester version %d.%d.%d\n",2,0x28,2);
  }
  return;
}
