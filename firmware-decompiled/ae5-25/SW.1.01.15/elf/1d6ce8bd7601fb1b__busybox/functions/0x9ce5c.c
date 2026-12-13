// 功能：功能未能确认；函数体调用了 FUN_0009f598。
// 名称：FUN_0009ce5c
// 地址：0x9ce5c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009ce5c(int param_1)

{
  uint uVar1;
  byte *pbVar2;

  pbVar2 = *(byte **)(param_1 + 4);
  if (pbVar2 == *(byte **)(param_1 + 8)) {
    uVar1 = FUN_0009f598();
    return uVar1;
  }
  *(byte **)(param_1 + 4) = pbVar2 + 1;
  return (uint)*pbVar2;
}
