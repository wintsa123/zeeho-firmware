// 功能：功能未能确认；可见计算字符串长度、移动可重叠的内存区间的操作。
// 名称：_mxml_strlcpy
// 地址：0x1512a
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

size_t _mxml_strlcpy(void *param_1,char *param_2,int param_3)

{
  size_t sVar1;
  uint __n;

  sVar1 = strlen(param_2);
  __n = param_3 - 1U;
  if (sVar1 <= param_3 - 1U) {
    __n = sVar1;
  }
  memmove(param_1,param_2,__n);
  *(undefined1 *)((int)param_1 + __n) = 0;
  return __n;
}
