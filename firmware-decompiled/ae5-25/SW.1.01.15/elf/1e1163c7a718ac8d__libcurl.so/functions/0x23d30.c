// 功能：功能未能确认。
// 名称：FUN_00023d30
// 地址：0x23d30
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00023d30(int *param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < (uint)param_1[1]) {
    uVar1 = *(undefined4 *)(*param_1 + param_2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
