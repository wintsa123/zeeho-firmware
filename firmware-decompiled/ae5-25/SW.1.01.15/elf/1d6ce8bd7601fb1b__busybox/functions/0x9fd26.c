// 功能：功能未能确认；函数体调用了 FUN_0009f498。
// 名称：FUN_0009fd26
// 地址：0x9fd26
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009fd26(byte param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;

  if ((*(uint *)(param_2 + 0x50) == (uint)param_1) ||
     (pbVar1 = *(byte **)(param_2 + 0x14), pbVar1 == *(byte **)(param_2 + 0x10))) {
    uVar2 = FUN_0009f498(param_2);
    return uVar2;
  }
  *(byte **)(param_2 + 0x14) = pbVar1 + 1;
  *pbVar1 = param_1;
  return (uint)param_1;
}
