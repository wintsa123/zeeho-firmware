// 功能：功能未能确认；可见对 VectorAdd 的调用。
// 名称：FUN_00023d90
// 地址：0x23d90
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00023d90(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = FUN_00023d2c();
  if (iVar1 != 0) {
    uVar2 = VectorAdd(*(undefined8 *)(param_1 + 8),CONCAT44(param_2,param_2),4);
    *(undefined8 *)(param_1 + 8) = uVar2;
  }
  return iVar1 != 0;
}
