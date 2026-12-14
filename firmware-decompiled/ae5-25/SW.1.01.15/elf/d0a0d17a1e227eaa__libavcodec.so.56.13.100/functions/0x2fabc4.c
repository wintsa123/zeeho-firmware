// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002fabc4
// 地址：0x2fabc4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fabc4(int param_1,byte *param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte *local_58;
  byte *local_54;
  undefined1 *local_4c;
  int local_44;

  local_4c = (undefined1 *)(param_1 + 7);
  local_44 = 8;
  do {
    local_54 = param_2 + ~param_4;
    pbVar6 = param_2 + (1 - param_4);
    puVar5 = local_4c + -8;
    pbVar3 = param_2 + param_4 * 2;
    pbVar4 = param_2 + param_4;
    local_58 = param_2;
    do {
      bVar2 = *pbVar6;
      bVar1 = *local_54;
      local_54 = local_54 + 1;
      pbVar6 = pbVar6 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = (&DAT_0045d888)
                [(int)((uint)pbVar3[2] +
                       (uint)*pbVar3 * -6 +
                       (uint)pbVar3[1] * -0xc +
                       (uint)pbVar4[2] * -6 +
                       (short)(ushort)*pbVar4 * 0x24 +
                       (short)(ushort)pbVar4[1] * 0x48 +
                       (uint)pbVar4[-1] * -6 +
                       (uint)local_58[2] * -0xc +
                       (short)(ushort)*local_58 * 0x48 +
                       (short)(ushort)local_58[1] * 0x90 +
                       (uint)local_58[-1] * -0xc +
                       (uint)*pbVar6 + (uint)*local_54 * -6 + (uint)bVar2 * -0xc + (uint)bVar1 +
                       (uint)pbVar3[-1] + 0x80) >> 8];
      pbVar3 = pbVar3 + 1;
      pbVar4 = pbVar4 + 1;
      local_58 = local_58 + 1;
    } while (local_4c != puVar5);
    local_4c = local_4c + param_3;
    local_44 = local_44 + -1;
    param_2 = param_2 + param_4;
  } while (local_44 != 0);
  return;
}
