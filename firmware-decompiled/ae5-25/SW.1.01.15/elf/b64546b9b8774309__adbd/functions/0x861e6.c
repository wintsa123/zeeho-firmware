// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000861e6
// 地址：0x861e6
// 组件：adbd
// 反编译器：Ghidra 12.2

byte * FUN_000861e6(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *local_18;

  bVar1 = *param_2;
  while (pbVar2 = param_2, local_18 = pbVar2 + 1,
        (*(ushort *)((uint)*local_18 * 2 + *(int *)(param_1 + 4)) & 8) == 0) {
    param_2 = local_18;
    if (bVar1 == *local_18) {
      if (bVar1 != pbVar2[2]) break;
      param_2 = pbVar2 + 2;
    }
  }
  if (bVar1 == *local_18) {
    local_18 = pbVar2 + 2;
  }
  return local_18;
}
