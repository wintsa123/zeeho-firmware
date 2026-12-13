// 功能：功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。
// 名称：name_cmp
// 地址：0x1ea7ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int name_cmp(char *name,char *cmp)

{
  size_t __n;
  uint uVar1;

  __n = strlen(cmp);
  uVar1 = strncmp(name,cmp,__n);
  if (uVar1 == 0) {
    uVar1 = (uint)(name[__n] == '.');
    if (name[__n] == '\0') {
      uVar1 = 1;
    }
    uVar1 = uVar1 ^ 1;
  }
  return uVar1;
}
