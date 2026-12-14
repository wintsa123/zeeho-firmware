// 功能：实现 __cxa_vec_ctor：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__cxa_vec_ctor
// 地址：0x41c9d068
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int __cxa_vec_ctor(int param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  int iVar2;

  if ((param_4 != (code *)0x0) && (param_2 != 0)) {
    iVar1 = 0;
    iVar2 = param_1;
    do {
      (*param_4)(iVar2);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + param_3;
    } while (param_2 != iVar1);
  }
  return param_1;
}
