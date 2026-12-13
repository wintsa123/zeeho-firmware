// 功能：功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。
// 名称：FUN_001add1c
// 地址：0x1add1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001add1c(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(param_1 + 0x256);
  *(uint *)(param_2 + 0x8c) = *(uint *)(param_2 + 0x8c) & 0xfffffffd;
  if ((bVar1 & 2) == 0) {
    return bVar1 & 2;
  }
  uVar2 = FUN_001adba0();
  return uVar2;
}
