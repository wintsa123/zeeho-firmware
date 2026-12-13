// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// 名称：nla_strcmp
// 地址：0xc0544544
// 组件：Linux
// 反编译器：Ghidra 12.2

void nla_strcmp(ushort *param_1,char *param_2)

{
  size_t __n;
  uint uVar1;
  size_t sVar2;

  __n = strlen(param_2);
  uVar1 = (uint)*param_1;
  sVar2 = uVar1 - 4;
  if ((0 < (int)sVar2) && (*(char *)((int)param_1 + (uVar1 - 1)) == '\0')) {
    sVar2 = uVar1 - 5;
  }
  if (sVar2 == __n) {
    memcmp(param_1 + 2,param_2,__n);
    return;
  }
  return;
}
