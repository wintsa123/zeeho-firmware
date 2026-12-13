// 功能：功能未能确认。
// 名称：FUN_0001ec30
// 地址：0x1ec30
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

bool FUN_0001ec30(int *param_1,int *param_2)

{
  if ((param_1[2] == param_2[2]) && (*param_1 == *param_2)) {
    return param_1[1] == param_2[1];
  }
  return false;
}
