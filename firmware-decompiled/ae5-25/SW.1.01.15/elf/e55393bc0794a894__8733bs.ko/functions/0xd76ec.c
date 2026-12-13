// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：phydm_rftype2rateid_2g_n40
// 地址：0xd76ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_rftype2rateid_2g_n40(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 1;
  }
  if (param_2 == 2) {
    return 0;
  }
  if (param_2 == 5) {
    uVar1 = 0xe;
  }
  else {
    uVar1 = 0xf;
  }
  return uVar1;
}
