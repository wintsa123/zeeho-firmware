// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003bfdc0
// 地址：0x3bfdc0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bfdc0(undefined4 *param_1,int param_2,int param_3,byte *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined4 local_58;
  undefined4 local_51 [6];
  undefined1 local_39 [4];
  undefined1 local_35;
  undefined1 local_31;
  undefined1 local_2d;

  local_39[0] = (char)((int)((short)(ushort)param_4[-1] * 2 + (uint)*(byte *)(param_3 + 0xf) +
                             (uint)*param_4 + 2) >> 2);
  puVar1 = local_51;
  local_35 = (char)((int)((short)(ushort)param_4[3] * 2 + (uint)param_4[2] + (uint)param_4[4] + 2)
                   >> 2);
  local_31 = (char)((int)((short)(ushort)param_4[7] * 2 + (uint)param_4[6] + (uint)param_4[8] + 2)
                   >> 2);
  local_2d = (char)((int)((short)(ushort)param_4[0xb] * 2 + (uint)param_4[10] + (uint)param_4[0xc] +
                         2) >> 2);
  puVar2 = (undefined4 *)local_39;
  do {
    uVar7 = puVar1[1];
    uVar6 = puVar1[2];
    uVar5 = puVar1[3];
    uVar9 = *puVar2;
    uVar8 = puVar2[1];
    uVar4 = puVar2[2];
    uVar3 = puVar2[3];
    *param_1 = *puVar1;
    param_1[1] = uVar7;
    param_1[2] = uVar6;
    param_1[3] = uVar5;
    *(undefined4 *)((int)param_1 + param_2) = uVar9;
    *(undefined4 *)((int)param_1 + param_2 + 4) = uVar8;
    *(undefined4 *)((int)param_1 + param_2 + 8) = uVar4;
    *(undefined4 *)((int)param_1 + param_2 + 0xc) = uVar3;
    bVar10 = &local_58 != puVar1;
    puVar1 = (undefined4 *)((int)puVar1 + -1);
    param_1 = (undefined4 *)((int)param_1 + param_2 * 2);
    puVar2 = (undefined4 *)((int)puVar2 + -1);
  } while (bVar10);
  return;
}
