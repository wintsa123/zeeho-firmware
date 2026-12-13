// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：FUN_00070ff8
// 地址：0x70ff8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool FUN_00070ff8(int param_1,int param_2)

{
  if (param_2 == -1) {
    return param_1 == -1;
  }
  if (param_1 < 0) {
    return true;
  }
  return param_2 <= param_1;
}
