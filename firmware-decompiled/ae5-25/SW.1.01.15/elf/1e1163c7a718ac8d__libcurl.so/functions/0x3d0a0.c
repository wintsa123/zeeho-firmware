// 功能：功能未能确认。
// 名称：FUN_0003d0a0
// 地址：0x3d0a0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_0003d0a0(int *param_1)

{
  if ((param_1[6] == 0) && (*param_1 != 0)) {
    return (uint)param_1[2] < (uint)param_1[1];
  }
  return false;
}
