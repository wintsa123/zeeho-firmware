// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：FUN_00021c44
// 地址：0x21c44
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_00021c44(int *param_1,int param_2)

{
  if (param_2 < 0) {
    return false;
  }
  return param_2 < *(int *)(*param_1 + 4);
}
