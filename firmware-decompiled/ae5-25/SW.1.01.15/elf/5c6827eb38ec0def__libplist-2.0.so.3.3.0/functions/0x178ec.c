// 功能：实现 plist_get_string_val：中止执行流程或报告断言失败；调用 plist_get_node_type、FUN_00016bf0、strlen、__assert_fail，使用字符串 "length == strlen(*val)"，根据条件分支处理。
// 名称：plist_get_string_val
// 地址：0x178ec
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_get_string_val(int param_1,undefined4 *param_2)

{
  size_t sVar1;
  int local_1c;
  undefined8 local_18;

  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return;
  }
  local_1c = plist_get_node_type();
  local_18 = 0;
  if (local_1c == 3) {
    FUN_00016bf0(param_1,&local_1c,param_2,&local_18);
    if ((char *)*param_2 != (char *)0x0) {
      sVar1 = strlen((char *)*param_2);
      if (local_18._4_4_ != 0 || sVar1 != (size_t)local_18) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("length == strlen(*val)","plist.c",0x390,"plist_get_string_val");
      }
    }
  }
  return;
}
