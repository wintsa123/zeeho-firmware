// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_4202d844
// 地址：0x4202d844
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202d844(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  FUN_4202d3ac(param_1,param_1 + 4,param_2,param_3);
  return;
}
