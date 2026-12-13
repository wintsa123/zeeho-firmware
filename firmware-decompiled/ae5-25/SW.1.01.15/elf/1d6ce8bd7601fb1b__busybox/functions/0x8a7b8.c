// 功能：功能未能确认；函数体调用了 FUN_0009f598。
// 名称：FUN_0008a7b8
// 地址：0x8a7b8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0008a7b8(void)

{
  byte *pbVar1;
  uint uVar2;

  pbVar1 = DAT_000d9094;
  if (DAT_000d9094 == DAT_000d9098) {
    uVar2 = FUN_0009f598();
    return uVar2;
  }
  DAT_000d9094 = DAT_000d9094 + 1;
  return (uint)*pbVar1;
}
