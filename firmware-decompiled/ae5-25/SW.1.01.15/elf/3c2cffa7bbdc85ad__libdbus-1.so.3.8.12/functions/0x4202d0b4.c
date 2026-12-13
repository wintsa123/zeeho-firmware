// 功能：功能未能确认。
// 名称：FUN_4202d0b4
// 地址：0x4202d0b4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined8 FUN_4202d0b4(int *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_1[1];
  if (iVar1 < param_2) {
    return CONCAT44(param_2,param_1);
  }
  if (iVar1 < param_2 + param_3) {
    param_3 = iVar1 - param_2;
  }
  return CONCAT44(param_3,*param_1 + param_2);
}
