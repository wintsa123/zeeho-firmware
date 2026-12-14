// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e910、FUN_0000eeac、FUN_0000e69c、FUN_0000e3ec，返回处理结果。
// 名称：FUN_0000e82c
// 地址：0xe82c
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

undefined8 FUN_0000e82c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  FUN_0000e910(param_1,param_2,0,0x3df00000);
  uVar1 = FUN_0000eeac();
  uVar3 = FUN_0000e69c();
  uVar3 = FUN_0000e910((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x41f00000);
  FUN_0000e3ec(param_1,param_2,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  uVar2 = FUN_0000eeac();
  return CONCAT44(uVar1,uVar2);
}
