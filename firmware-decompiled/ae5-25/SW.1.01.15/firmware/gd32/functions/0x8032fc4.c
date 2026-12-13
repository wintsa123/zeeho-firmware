// 功能：按数量检查和分组处理 CAN 过滤记录，组织参数并调用 0x8011700 配置过滤器。
// 名称：FUN_08032fc4
// 地址：0x8032fc4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08032fc4(uint param_1,int *param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  ushort local_34;
  ushort local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined1 local_2c;

  if (param_1 == 0) {
    return;
  }
  if (param_1 < 0x29) {
    uVar4 = param_1 & 3;
    if (uVar4 == 0) {
      if (3 < param_1) {
        pbVar3 = &DAT_08055f90;
        do {
          pbVar1 = pbVar3 + 1;
          local_32 = (ushort)*pbVar3;
          local_30 = 1;
          local_2e = 0;
          local_3a = (undefined2)(*param_2 << 5);
          local_36 = (undefined2)(param_2[3] << 5);
          local_3c = (undefined2)(param_2[6] << 5);
          local_38 = (undefined2)(param_2[9] << 5);
          local_34 = (ushort)(*pbVar3 < 7);
          local_2c = 1;
          FUN_08011700(&local_3c);
          param_2 = param_2 + 0xc;
          pbVar3 = pbVar1;
        } while (pbVar1 != &DAT_08055f90 + (param_1 >> 2));
      }
    }
    else {
      pbVar3 = &DAT_08055f90;
      uVar2 = 0;
      do {
        if (param_1 >> 2 == uVar2) {
          local_30 = 1;
          local_2e = 0;
          local_32 = (ushort)*pbVar3;
          if (uVar4 == 2) {
            local_3c = (undefined2)(*param_2 << 5);
            local_3a = (undefined2)(param_2[3] << 5);
            local_38 = local_3a;
            local_36 = local_3a;
          }
          else if (uVar4 == 3) {
            local_3c = (undefined2)(*param_2 << 5);
            local_3a = (undefined2)(param_2[3] << 5);
            local_38 = (undefined2)(param_2[6] << 5);
            local_36 = local_38;
          }
          else if (uVar4 == 1) {
            local_3c = (undefined2)(*param_2 << 5);
            local_3a = local_3c;
            local_38 = local_3c;
            local_36 = local_3c;
          }
          local_34 = (ushort)(*pbVar3 < 7);
          local_2c = 1;
          FUN_08011700(&local_3c);
        }
        else {
          local_32 = (ushort)*pbVar3;
          local_30 = 1;
          local_2e = 0;
          local_3c = (undefined2)(*param_2 << 5);
          local_3a = (undefined2)(param_2[3] << 5);
          local_38 = (undefined2)(param_2[6] << 5);
          local_36 = (undefined2)(param_2[9] << 5);
          local_34 = (ushort)(*pbVar3 < 7);
          local_2c = 1;
          FUN_08011700(&local_3c);
        }
        uVar2 = uVar2 + 1;
        pbVar3 = pbVar3 + 1;
        param_2 = param_2 + 0xc;
      } while (uVar2 != (param_1 >> 2) + 1);
    }
  }
  return;
}
