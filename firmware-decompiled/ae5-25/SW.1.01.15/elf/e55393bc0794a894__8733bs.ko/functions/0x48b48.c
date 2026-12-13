// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：rtw_get_edcca_mode
// 地址：0x48b48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_get_edcca_mode(int param_1,int param_2)

{
  undefined1 uVar1;

  if (param_2 == 0) {
    return *(undefined1 *)(param_1 + 0xac0);
  }
  if (param_2 == 1) {
    uVar1 = *(undefined1 *)(param_1 + 0xac1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
