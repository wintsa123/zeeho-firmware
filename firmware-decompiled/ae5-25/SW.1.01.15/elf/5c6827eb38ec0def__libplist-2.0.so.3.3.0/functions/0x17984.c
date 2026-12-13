// 功能：功能未能确认；可见对 plist_get_node_type、__assert_fail 的调用。
// 名称：plist_get_bool_val
// 地址：0x17984
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_get_bool_val(int param_1,int param_2)

{
  int local_1c;
  undefined8 local_18;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  local_1c = plist_get_node_type();
  local_18 = 0;
  if (local_1c == 0) {
    FUN_00016bf0(param_1,&local_1c,param_2,&local_18);
    if (local_18._4_4_ != 0 || (int)local_18 != 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("length == sizeof(uint8_t)","plist.c",0x3a9,"plist_get_bool_val");
    }
  }
  return;
}
