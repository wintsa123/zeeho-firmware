// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002d0f48
// 地址：0x2d0f48
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d0f48(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;

  local_30 = (undefined1 *)(param_1 + -1);
  local_38 = (undefined1 *)(param_1 + param_3) + param_3;
  local_3c = local_38 + param_3;
  local_40 = local_3c + param_3;
  local_44 = local_40 + param_3;
  pbVar11 = (byte *)(param_2 + -1);
  local_4c = local_44 + param_3 + param_3;
  local_48 = local_44 + param_3;
  local_34 = (undefined1 *)(param_1 + param_3);
  do {
    pbVar1 = pbVar11 + 1;
    uVar9 = (uint)*pbVar1;
    uVar7 = (uint)pbVar11[0x11];
    uVar2 = (uint)pbVar11[9];
    uVar8 = (uint)pbVar11[0x19];
    uVar10 = (uint)pbVar11[0x21];
    uVar4 = (uint)pbVar11[0x29];
    uVar5 = (uint)pbVar11[0x39];
    uVar6 = (uint)pbVar11[0x31];
    uVar3 = (uint)pbVar11[0x41];
    local_30 = local_30 + 1;
    *local_30 = (&DAT_0045d888)
                [(int)(((uVar9 * 0xe + uVar2 * 0x17 + uVar7 * -7 + uVar8 * 3) - uVar10) + 0xf) >> 5]
    ;
    *local_34 = (&DAT_0045d888)
                [(int)(((uVar9 * -3 + uVar10 * 3 + uVar2 * 0x13 + uVar7 * 0x14 + uVar8 * -6) - uVar4
                       ) + 0xf) >> 5];
    *local_38 = (&DAT_0045d888)
                [(int)(((uVar9 * 2 + uVar4 * 3 + (uVar7 + uVar8) * 0x14 + (uVar2 + uVar10) * -6) -
                       uVar6) + 0xf) >> 5];
    *local_3c = (&DAT_0045d888)
                [(int)((((uVar2 + uVar6) * 3 + (uVar8 + uVar10) * 0x14 + (uVar7 + uVar4) * -6) -
                       (uVar9 + uVar5)) + 0xf) >> 5];
    *local_40 = (&DAT_0045d888)
                [(int)((((uVar10 + uVar4) * 0x14 + (uVar8 + uVar6) * -6 + (uVar7 + uVar5) * 3) -
                       (uVar2 + uVar3)) + 0xf) >> 5];
    *local_44 = (&DAT_0045d888)
                [(int)((((uVar4 + uVar6) * 0x14 + (uVar10 + uVar5) * -6 + uVar8 * 3 + uVar3 * 2) -
                       uVar7) + 0xf) >> 5];
    *local_48 = (&DAT_0045d888)
                [(int)((((uVar6 + uVar5) * 0x14 + uVar4 * -6 + uVar3 * -3 + uVar10 * 3) -
                       (uVar8 + uVar5)) + 0xf) >> 5];
    *local_4c = (&DAT_0045d888)
                [(int)(((uVar5 * 0x17 + uVar3 * 0xe + uVar6 * -7 + uVar4 * 3) - uVar10) + 0xf) >> 5]
    ;
    pbVar11 = pbVar1;
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
    local_44 = local_44 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
    local_38 = local_38 + 1;
    local_34 = local_34 + 1;
  } while ((byte *)(param_2 + 7) != pbVar1);
  return;
}
