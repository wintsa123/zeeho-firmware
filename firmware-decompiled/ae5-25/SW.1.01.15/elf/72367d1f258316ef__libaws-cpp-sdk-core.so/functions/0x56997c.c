// 功能：功能未能确认；可见对 strlen、aws_array_eq_c_str_ignore_case 的调用。
// 名称：aws_string_to_log_level
// 地址：0x56997c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_string_to_log_level(char *param_1,int *param_2)

{
  size_t sVar1;
  int iVar2;
  int local_c;

  if ((param_1 != (char *)0x0) && (param_2 != (int *)0x0)) {
    sVar1 = strlen(param_1);
    for (local_c = 0; local_c < 7; local_c = local_c + 1) {
      iVar2 = aws_array_eq_c_str_ignore_case(param_1,sVar1,(&PTR_DAT_00688120)[local_c]);
      if (iVar2 != 0) {
        *param_2 = local_c;
        return 0;
      }
    }
  }
  FUN_00569344(0x22);
  return 0xffffffff;
}
