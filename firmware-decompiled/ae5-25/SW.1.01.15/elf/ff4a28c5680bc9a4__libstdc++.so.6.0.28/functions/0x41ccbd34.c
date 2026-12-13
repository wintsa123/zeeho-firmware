// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// 名称：rfind
// 地址：0x41ccbd34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::rfind(char const*, unsigned int) const */

uint __thiscall std::string::rfind(string *this,char *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;

  __n = strlen(param_1);
  iVar4 = *(int *)this;
  uVar3 = *(uint *)(iVar4 + -0xc);
  if (__n <= uVar3) {
    uVar3 = uVar3 - __n;
    if (param_2 <= uVar3) {
      uVar3 = param_2;
    }
    do {
      if ((__n == 0) || (iVar2 = memcmp((void *)(iVar4 + uVar3),param_1,__n), iVar2 == 0)) {
        return uVar3;
      }
      bVar1 = uVar3 != 0;
      uVar3 = uVar3 - 1;
    } while (bVar1);
  }
  return 0xffffffff;
}
