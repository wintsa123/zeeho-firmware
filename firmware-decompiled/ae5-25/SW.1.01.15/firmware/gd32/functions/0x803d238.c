// 功能：功能未能确认；读取 ADC 的 2 号通道，有效时经浮点转换和比例计算生成测量值，返回原型待核。调用方含 0x803f7fc。
// 名称：FUN_0803d238
// 地址：0x803d238
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803d238(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined8 uVar2;

  iVar1 = FUN_0803d1dc(2);
  if (iVar1 != -1) {
    FUN_08010a68();
    uVar2 = FUN_080106ac();
    FUN_08010190((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x403f8000,in_r3);
    FUN_080108bc();
  }
  return;
}
