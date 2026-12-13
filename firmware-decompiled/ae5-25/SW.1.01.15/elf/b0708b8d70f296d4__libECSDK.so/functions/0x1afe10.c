// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_001afe10
// 地址：0x1afe10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001afe10(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  code *pcVar2;

  puVar1 = *(uint **)(param_1 + 0x80);
  if (puVar1 == (uint *)0x0) {
    return 3;
  }
  if (((1 << (param_2 & 0xff) & *puVar1) == 0) ||
     (pcVar2 = (code *)puVar1[3], pcVar2 == (code *)0x0)) {
    return 0;
  }
  (*pcVar2)(param_1,param_2,puVar1[4],pcVar2,param_4);
  return 0;
}
