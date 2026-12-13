// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：phydm_get_structure
// 地址：0xd0864
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phydm_get_structure(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return param_1 + 0x5ffc;
  case 1:
    return param_1 + 0x60cc;
  case 2:
    return param_1 + 0x163c;
  case 3:
    return param_1 + 0x169c;
  default:
    return 0;
  }
}
