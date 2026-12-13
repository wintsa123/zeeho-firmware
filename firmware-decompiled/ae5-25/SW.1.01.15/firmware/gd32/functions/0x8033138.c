// 功能：功能未能确认；引用 0x08055f9c；检查 (param_1 == 0) || (8 < param_1)。
// 名称：FUN_08033138
// 地址：0x8033138
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08033138(uint param_1,int *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  ushort local_2c;
  ushort local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined1 local_24;

  if ((param_1 == 0) || (8 < param_1)) {
    return;
  }
  if ((param_1 & 1) == 0) {
    if (param_1 >> 1 != 0) {
      pbVar3 = &DAT_08055f9c;
      do {
        pbVar2 = pbVar3 + 1;
        local_2a = (ushort)*pbVar3;
        local_28 = 0;
        local_26 = 0;
        local_34 = (undefined2)(param_2[2] << 5);
        local_32 = (undefined2)(*param_2 << 5);
        local_30 = (undefined2)(param_2[5] << 5);
        local_2e = (undefined2)(param_2[3] << 5);
        local_2c = (ushort)(*pbVar3 < 0xc);
        local_24 = 1;
        FUN_08011700(&local_34);
        param_2 = param_2 + 6;
        pbVar3 = pbVar2;
      } while (pbVar2 != &DAT_08055f9c + (param_1 >> 1));
    }
  }
  else {
    pbVar3 = &DAT_08055f9c;
    uVar1 = 0;
    do {
      if (param_1 >> 1 == uVar1) {
        local_2a = (ushort)*pbVar3;
        local_28 = 0;
        local_26 = 0;
        local_34 = (undefined2)(*param_2 << 5);
        local_30 = (undefined2)(param_2[2] << 5);
        local_2c = (ushort)(*pbVar3 < 0xc);
        local_24 = 1;
        local_32 = local_34;
        local_2e = local_30;
        FUN_08011700(&local_34);
      }
      else {
        local_2a = (ushort)*pbVar3;
        local_28 = 0;
        local_26 = 0;
        local_34 = (undefined2)(param_2[2] << 5);
        local_32 = (undefined2)(*param_2 << 5);
        local_30 = (undefined2)(param_2[5] << 5);
        local_2e = (undefined2)(param_2[3] << 5);
        local_2c = (ushort)(*pbVar3 < 0xc);
        local_24 = 1;
        FUN_08011700(&local_34);
      }
      uVar1 = uVar1 + 1;
      pbVar3 = pbVar3 + 1;
      param_2 = param_2 + 6;
    } while ((int)uVar1 < (int)((param_1 >> 1) + 1));
  }
  return;
}
