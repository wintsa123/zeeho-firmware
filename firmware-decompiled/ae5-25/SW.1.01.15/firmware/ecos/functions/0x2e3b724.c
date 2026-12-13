// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_ram_02e3b724
// 地址：0x2e3b724
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e3b724(int param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    return false;
  }
  if (param_1 == 0) {
    return param_3 != 0;
  }
  return false;
}
