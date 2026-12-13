// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：compare
// 地址：0x41ccbfb0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::compare(std::string const&) const */

int __thiscall std::string::compare(string *this,string *param_1)

{
  int iVar1;
  uint __n;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)((int)*(void **)this + -0xc);
  uVar2 = *(uint *)((int)*(void **)param_1 + -0xc);
  __n = uVar2;
  if (uVar3 <= uVar2) {
    __n = uVar3;
  }
  if ((__n == 0) || (iVar1 = memcmp(*(void **)this,*(void **)param_1,__n), iVar1 == 0)) {
    iVar1 = uVar3 - uVar2;
  }
  return iVar1;
}
