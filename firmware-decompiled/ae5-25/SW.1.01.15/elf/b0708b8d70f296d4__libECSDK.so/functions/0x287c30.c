// 功能：实现 rfind：处理相关业务逻辑；调用 std::string::rfind、strlen、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rfind
// 地址：0x287c30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::rfind(char const*, unsigned int) const */

uint __thiscall std::string::rfind(string *this,char *param_1,uint param_2)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  int iVar3;

  __n = strlen(param_1);
  iVar3 = *(int *)this;
  uVar2 = *(uint *)(iVar3 + -0xc);
  if (__n <= uVar2) {
    uVar2 = uVar2 - __n;
    if (param_2 <= uVar2) {
      uVar2 = param_2;
    }
    while( true ) {
      if ((__n == 0) || (iVar1 = memcmp((void *)(iVar3 + uVar2),param_1,__n), iVar1 == 0)) {
        return uVar2;
      }
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    }
  }
  return 0xffffffff;
}
