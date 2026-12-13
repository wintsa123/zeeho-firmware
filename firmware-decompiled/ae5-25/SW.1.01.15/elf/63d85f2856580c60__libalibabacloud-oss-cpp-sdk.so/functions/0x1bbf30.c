// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_001bbf30
// 地址：0x1bbf30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bbf30(char param_1,size_t *param_2,size_t *param_3,undefined4 *param_4)

{
  size_t sVar1;

  if (param_1 == '\x01') {
    *param_3 = *param_2;
    *param_4 = param_2 + 1;
  }
  else {
    sVar1 = strlen((char *)param_2);
    *param_3 = sVar1;
    *param_4 = param_2;
  }
  return;
}
