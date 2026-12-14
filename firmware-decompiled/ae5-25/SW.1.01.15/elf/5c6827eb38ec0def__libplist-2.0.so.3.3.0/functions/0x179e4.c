// 功能：实现 plist_get_uint_val：中止执行流程或报告断言失败；调用 plist_get_node_type、FUN_00016bf0、__assert_fail，使用字符串 "length == sizeof(uint64_t) || length == 16"，根据条件分支处理。
// 名称：plist_get_uint_val
// 地址：0x179e4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_get_uint_val(int param_1,int param_2)

{
  int local_1c;
  undefined8 local_18;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  local_1c = plist_get_node_type();
  local_18 = 0;
  if (local_1c == 1) {
    FUN_00016bf0(param_1,&local_1c,param_2,&local_18);
    if (local_18._4_4_ + -1 + (uint)(7 < (uint)local_18) != 0 ||
        ((uint)local_18 - 8 & 0xfffffff7) != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("length == sizeof(uint64_t) || length == 16","plist.c",0x3b5,
                    "plist_get_uint_val");
    }
  }
  return;
}
