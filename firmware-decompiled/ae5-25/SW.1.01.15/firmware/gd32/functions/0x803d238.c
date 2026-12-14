// 功能：电压采样换算，通道 2 返回 -1 时原样返回，否则经过浮点缩放转回整数。0x8037ad4 和 0x80382a8 将结果用于电压校准。
// 名称：FUN_0803d238
// 地址：0x803d238
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0803d238(void)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = FUN_0803d1dc(2);
  if (iVar1 != -1) {
    FUN_08010a68();
    uVar2 = FUN_080106ac();
    FUN_08010190((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x403f8000);
    iVar1 = FUN_080108bc();
  }
  return iVar1;
}
