// 功能：功能未能确认；可见对 g_option_group_new、g_option_group_set_translation_domain 的调用。
// 名称：FUN_0000abbc
// 地址：0xabbc
// 组件：gdbus
// 反编译器：Ghidra 12.2

undefined4 FUN_0000abbc(void)

{
  DAT_0001033c = g_option_group_new("connection","Connection Endpoint Options:",
                                    "Options specifying the connection endpoint",0,0);
  g_option_group_set_translation_domain(DAT_0001033c,"glib20");
  g_option_group_add_entries(DAT_0001033c,&DAT_0000eec4);
  return DAT_0001033c;
}
