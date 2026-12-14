// 功能：实现 __cxa_vec_delete2：清理、释放相关资源或注销对象；调用 __cxa_vec_dtor，根据条件分支处理，读写参数对象字段。
// 名称：__cxa_vec_delete2
// 地址：0x41c9d280
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_vec_delete2(int param_1,undefined4 param_2,int param_3,undefined4 param_4,code *param_5)

{
  if (param_1 == 0) {
    return;
  }
  if (param_3 == 0) {
    (*param_5)(param_1);
    return;
  }
  __cxa_vec_dtor(param_1,*(undefined4 *)(param_1 + -4),param_2);
  (*param_5)(param_1 - param_3);
  return;
}
