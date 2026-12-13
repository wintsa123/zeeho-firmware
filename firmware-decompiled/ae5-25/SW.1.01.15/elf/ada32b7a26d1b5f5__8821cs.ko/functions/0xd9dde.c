// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：phydm_rftype2rateid_2g_n20
// 地址：0xd9dde
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int phydm_rftype2rateid_2g_n20(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    param_2 = 3;
  }
  else if (param_2 != 2) {
    if (param_2 == 5) {
      iVar1 = 0xe;
    }
    else {
      iVar1 = 0xf;
    }
    return iVar1;
  }
  return param_2;
}
