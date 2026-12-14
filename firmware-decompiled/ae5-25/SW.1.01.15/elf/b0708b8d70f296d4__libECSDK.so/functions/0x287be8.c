// 功能：实现 rfind：处理相关业务逻辑；调用 std::string::rfind、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rfind
// 地址：0x287be8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::rfind(char const*, unsigned int, unsigned int) const */

uint __thiscall std::string::rfind(string *this,char *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)this;
  uVar2 = *(uint *)(iVar3 + -0xc);
  if (param_3 <= uVar2) {
    uVar2 = uVar2 - param_3;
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
