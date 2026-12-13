// 功能：功能未能确认；检查条件 param_2 < 0x80。
// 名称：phydm_get_psd_result_table
// 地址：0xe6d70
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 phydm_get_psd_result_table(int param_1,int param_2)

{
  undefined1 uVar1;

  if (param_2 < 0x80) {
    uVar1 = *(undefined1 *)(param_1 + param_2 + 0x4044);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
