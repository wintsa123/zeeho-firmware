// 功能：实现 thunk_FUN_00043064：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：thunk_FUN_00043064
// 地址：0x430a0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

bool thunk_FUN_00043064(int param_1)

{
  if ((*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x6c)) &&
     (*(int *)(param_1 + 0x60) == *(int *)(param_1 + 0x70))) {
    return *(char *)(param_1 + 100) != *(char *)(param_1 + 0x74);
  }
  return true;
}
