// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：uchardet_handle_data
// 地址：0x16c5e
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

bool uchardet_handle_data(int *param_1,undefined4 param_2,int param_3)

{
  int local_c;

  local_c = 0;
  if (param_3 != 0) {
    local_c = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
  }
  return local_c != 0;
}
