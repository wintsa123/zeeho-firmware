// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00086150
// 地址：0x86150
// 组件：adbd
// 反编译器：Ghidra 12.2

byte * FUN_00086150(int param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *local_18;

  pbVar2 = param_2;
  do {
    pbVar1 = pbVar2;
    local_18 = pbVar1 + 1;
    if (((*(ushort *)((uint)*local_18 * 2 + *(int *)(param_1 + 4)) & 8) != 0) ||
       (*param_2 == *local_18)) {
      if (*param_2 == *local_18) {
        local_18 = pbVar1 + 2;
      }
      return local_18;
    }
    pbVar2 = local_18;
  } while (((*(ushort *)((uint)*local_18 * 2 + *(int *)(param_1 + 4)) & 0x20) == 0) ||
          (pbVar2 = pbVar1 + 2, (*(ushort *)((uint)*pbVar2 * 2 + *(int *)(param_1 + 4)) & 8) == 0));
  return pbVar2;
}
