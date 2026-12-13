// 功能：功能未能确认；可见对 g_assertion_message_cmpnum 的调用。
// 名称：FUN_0000bdbc
// 地址：0xbdbc
// 组件：gtester
// 反编译器：Ghidra 12.2

void FUN_0000bdbc(int *param_1)

{
  if (*param_1 != -0x21524111) {
    FUN_0000c244(*param_1,0);
    FUN_0000c244(0xdeadbeef,0);
    g_assertion_message_cmpnum
              (&DAT_0000c388,"gtester.c",0x2d5,"fixture_teardown","*fix == 0xdeadbeef");
  }
  return;
}
