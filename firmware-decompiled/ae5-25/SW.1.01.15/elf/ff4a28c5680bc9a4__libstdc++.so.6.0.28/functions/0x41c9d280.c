// 功能：功能未能确认；检查条件 param_1 == 0。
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
