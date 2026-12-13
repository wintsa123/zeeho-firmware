// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_001afde8
// 地址：0x1afde8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001afde8(int param_1,uint param_2)

{
  uint *puVar1;

  puVar1 = *(uint **)(param_1 + 0x80);
  if (puVar1 == (uint *)0x0) {
    return 3;
  }
  if ((1 << (param_2 & 0xff) & *puVar1) != 0) {
    if ((code *)puVar1[2] == (code *)0x0) {
      return 0;
    }
    (*(code *)puVar1[2])();
  }
  return 0;
}
