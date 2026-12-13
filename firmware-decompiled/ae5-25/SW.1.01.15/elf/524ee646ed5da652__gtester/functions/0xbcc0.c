// 功能：功能未能确认；可见对 g_assertion_message_cmpnum、g_test_message 的调用。
// 名称：FUN_0000bcc0
// 地址：0xbcc0
// 组件：gtester
// 反编译器：Ghidra 12.2

void FUN_0000bcc0(int *param_1)

{
  if (*param_1 != -0x21524111) {
    FUN_0000c244(*param_1,0);
    FUN_0000c244(0xdeadbeef,0);
    g_assertion_message_cmpnum(&DAT_0000c388,"gtester.c",0x2ca,"fixture_test","*fix == 0xdeadbeef");
  }
  g_test_message("This is a test message API test message.");
  g_test_bug_base("http://www.example.com/bugtracker/");
  g_test_bug(&DAT_0000cc98);
  g_test_bug_base("http://www.example.com/bugtracker?bugnum=%s;cmd=showbug");
  g_test_bug(&DAT_0000ccd4);
  return;
}
