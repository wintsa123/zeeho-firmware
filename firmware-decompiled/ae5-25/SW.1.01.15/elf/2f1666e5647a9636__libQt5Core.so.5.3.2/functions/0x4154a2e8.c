// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_4154a2e8
// 地址：0x4154a2e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154a2e8(int param_1,uint param_2)

{
  undefined4 uVar1;

  *(uint *)(param_1 + 0xc) = param_2;
  if (*(uint *)(param_1 + 8) < param_2) {
    uVar1 = FUN_41549306(0x6ead);
    return uVar1;
  }
  return 0;
}
