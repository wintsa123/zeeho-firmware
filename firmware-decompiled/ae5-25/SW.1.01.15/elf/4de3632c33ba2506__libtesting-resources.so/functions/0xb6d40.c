// 功能：功能未能确认。
// 名称：InitGoogleTest
// 地址：0xb6d40
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::InitGoogleTest() */

void testing::InitGoogleTest(void)

{
  char *local_18;
  int local_14;
  undefined1 *local_10;
  char *local_c;

  local_10 = (undefined1 *)&local_18;
  local_14 = 1;
  local_c = "dummy";
  local_18 = "dummy";
  internal::InitGoogleTestImpl<char>(&local_14,&local_18);
  return;
}
