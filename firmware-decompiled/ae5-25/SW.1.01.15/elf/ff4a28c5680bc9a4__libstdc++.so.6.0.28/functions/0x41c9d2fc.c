// 功能：实现 __cxa_vec_delete3：清理、释放相关资源或注销对象；调用 __cxa_vec_dtor，根据条件分支处理，读写参数对象字段。
// 名称：__cxa_vec_delete3
// 地址：0x41c9d2fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_vec_delete3(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = param_1;
  if (param_3 != 0) {
    iVar1 = param_1 - param_3;
    param_3 = param_2 * *(int *)(param_1 + -4) + param_3;
    __cxa_vec_dtor(param_1,*(int *)(param_1 + -4),param_2);
  }
  (*param_5)(iVar1,param_3);
  return;
}
