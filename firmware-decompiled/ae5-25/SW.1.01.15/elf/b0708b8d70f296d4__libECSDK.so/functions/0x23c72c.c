// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// 名称：compare
// 地址：0x23c72c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::compare(char const*) const */

int __thiscall std::__cxx11::string::compare(string *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  size_t __n;
  uint uVar3;

  uVar3 = *(uint *)(this + 4);
  sVar1 = strlen(param_1);
  __n = sVar1;
  if (uVar3 <= sVar1) {
    __n = uVar3;
  }
  if ((__n == 0) || (iVar2 = memcmp(*(void **)this,param_1,__n), iVar2 == 0)) {
    iVar2 = uVar3 - sVar1;
  }
  return iVar2;
}
