// 功能：功能未能确认。
// 名称：s_one_time_identity_connect_transform
// 地址：0x44b77a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_one_time_identity_connect_transform
               (int param_1,undefined4 param_2,code *param_3,code *param_4,undefined4 param_5)

{
  if (*(int *)(*(int *)(param_1 + 0xc) + 4) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 1;
    (*param_4)(param_2,param_5);
  }
  else {
    (*param_3)(param_2,0x817,param_5);
  }
  return;
}
