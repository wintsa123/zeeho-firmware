// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x44 处的操作。
// 名称：gcoSURF_SetDither
// 地址：0x22914
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_SetDither(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 8) == 6) {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x44) = param_2;
  }
  else {
    uVar1 = 0xfffffff3;
  }
  DAT_00055534 = DAT_00055534 + 2;
  return uVar1;
}
