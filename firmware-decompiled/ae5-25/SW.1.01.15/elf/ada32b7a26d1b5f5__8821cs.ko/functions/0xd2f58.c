// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：phydm_get_structure
// 地址：0xd2f58
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int phydm_get_structure(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return param_1 + 0x3ddc;
  case 1:
    return param_1 + 0x3eac;
  case 2:
    return param_1 + 0x414;
  case 3:
    return param_1 + 0x474;
  default:
    return 0;
  }
}
