// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_00037878
// 地址：0x37878
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00037878(char *param_1,size_t param_2,undefined1 *param_3)

{
  undefined1 *__dest;

  if (param_2 == 0) {
    param_2 = strlen(param_1);
  }
  __dest = param_3 + 1;
  *param_3 = 0x28;
  if (0xfc < (int)param_2) {
    param_2 = 0xfd;
  }
  memcpy(__dest,param_1,param_2);
  __dest[param_2] = 0x29;
  __dest[param_2 + 1] = 0;
  return;
}
