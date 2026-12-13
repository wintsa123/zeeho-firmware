// 功能：功能未能确认；可见对 testing::TestInfo::type_param、testing::TestInfo::value_param 的调用。
// 名称：FUN_000ac7d4
// 地址：0xac7d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000ac7d4(TestInfo *param_1)

{
  char *param2;
  char *param2_00;

  param2 = (char *)testing::TestInfo::type_param(param_1);
  param2_00 = (char *)testing::TestInfo::value_param(param_1);
  if ((param2 != (char *)0x0) || (param2_00 != (char *)0x0)) {
    printf(", where ");
    if ((param2 != (char *)0x0) && (printf("%s = %s","TypeParam",param2), param2_00 != (char *)0x0))
    {
      printf(" and ");
    }
    if (param2_00 != (char *)0x0) {
      printf("%s = %s","GetParam()",param2_00);
    }
  }
  return;
}
