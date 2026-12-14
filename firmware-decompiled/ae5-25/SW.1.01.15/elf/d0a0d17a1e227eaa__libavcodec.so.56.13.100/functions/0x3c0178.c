// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003c0178
// 地址：0x3c0178
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c0178(undefined4 *param_1,int param_2,int param_3,byte *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 local_48 [3];
  undefined1 local_39 [4];
  undefined1 local_35;
  undefined1 local_31;
  undefined1 local_2d;

  local_35 = (char)((int)((short)(ushort)param_4[3] * 2 + (uint)param_4[2] + (uint)param_4[4] + 2)
                   >> 2);
  local_31 = (char)((int)((short)(ushort)param_4[7] * 2 + (uint)param_4[6] + (uint)param_4[8] + 2)
                   >> 2);
  local_39[0] = (char)((int)((short)(ushort)param_4[-1] * 2 + (uint)*(byte *)(param_3 + 0xf) +
                             (uint)*param_4 + 2) >> 2);
  local_2d = (char)((int)((short)(ushort)param_4[0xb] * 2 + (uint)param_4[10] + (uint)param_4[0xc] +
                         2) >> 2);
  puVar1 = (undefined4 *)local_39;
  do {
    bVar5 = local_48 != puVar1;
    uVar4 = puVar1[1];
    uVar3 = puVar1[2];
    uVar2 = puVar1[3];
    *param_1 = *puVar1;
    param_1[1] = uVar4;
    param_1[2] = uVar3;
    param_1[3] = uVar2;
    param_1 = (undefined4 *)((int)param_1 + param_2);
    puVar1 = (undefined4 *)((int)puVar1 + -1);
  } while (bVar5);
  return;
}
