// 功能：实现 __cxa_vec_cctor：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__cxa_vec_cctor
// 地址：0x41c9d1cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int __cxa_vec_cctor(int param_1,int param_2,int param_3,int param_4,code *param_5)

{
  int iVar1;
  int iVar2;

  if ((param_5 != (code *)0x0) && (param_3 != 0)) {
    iVar1 = 0;
    iVar2 = param_1;
    do {
      (*param_5)(iVar2,param_2);
      iVar1 = iVar1 + 1;
      param_2 = param_2 + param_4;
      iVar2 = iVar2 + param_4;
    } while (param_3 != iVar1);
  }
  return param_1;
}
