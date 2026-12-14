// 功能：实现 __aeabi_ldivmod：处理相关业务逻辑；调用 raise、__udivmoddi4，根据条件分支处理，返回处理结果。
// 名称：__aeabi_ldivmod
// 地址：0x420d11c4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __aeabi_ldivmod(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int local_8;

  if ((param_4 == 0) && (param_3 == 0)) {
    if (param_2 < 0) {
      param_2 = -0x80000000;
    }
    else if (param_2 != 0 || param_1 != 0) {
      param_2 = 0x7fffffff;
    }
    local_8 = param_2;
    iVar1 = raise(8);
    return iVar1;
  }
  if (param_2 < 0) {
    iVar1 = -param_2 - (uint)(param_1 != 0);
    if (param_4 < 0) {
      iVar1 = __udivmoddi4(-param_1,iVar1,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
      return iVar1;
    }
    iVar1 = __udivmoddi4(-param_1,iVar1,param_3,param_4,&local_8);
    return -iVar1;
  }
  if (param_4 < 0) {
    iVar1 = __udivmoddi4(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
    return -iVar1;
  }
  iVar1 = __udivmoddi4();
  return iVar1;
}
