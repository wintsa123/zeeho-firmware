// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：rfind
// 地址：0x23c370
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::rfind(char const*, unsigned int, unsigned int) const */

uint __thiscall std::__cxx11::string::rfind(string *this,char *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_3 <= *(uint *)(this + 4)) {
    uVar2 = *(uint *)(this + 4) - param_3;
    iVar3 = *(int *)this;
    if (param_2 <= uVar2) {
      uVar2 = param_2;
    }
    while( true ) {
      if ((param_3 == 0) || (iVar1 = memcmp((void *)(iVar3 + uVar2),param_1,param_3), iVar1 == 0)) {
        return uVar2;
      }
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    }
  }
  return 0xffffffff;
}
