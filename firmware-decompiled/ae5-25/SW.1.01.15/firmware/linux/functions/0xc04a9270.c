// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：xattr_full_name
// 地址：0xc04a9270
// 组件：Linux
// 反编译器：Ghidra 12.2

int xattr_full_name(undefined4 *param_1,int param_2)

{
  size_t sVar1;

  if ((char *)param_1[1] == (char *)0x0) {
    sVar1 = strlen((char *)*param_1);
    return param_2 - sVar1;
  }
  sVar1 = strlen((char *)param_1[1]);
  return param_2 - sVar1;
}
