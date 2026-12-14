// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003bfa34
// 地址：0x3bfa34
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bfa34(undefined4 *param_1,int param_2,int param_3,byte *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 local_58 [7];
  undefined1 local_3a;
  undefined1 uStack_39;
  undefined1 local_36;
  undefined1 uStack_35;
  undefined1 local_32;
  undefined1 uStack_31;
  undefined1 local_2e;
  undefined1 uStack_2d;

  local_36 = (char)((int)((short)(ushort)param_4[2] * 2 + (uint)param_4[1] + (uint)param_4[3] + 2)
                   >> 2);
  uStack_35 = (char)((int)((short)(ushort)param_4[3] * 2 + (uint)param_4[2] + (uint)param_4[4] + 2)
                    >> 2);
  local_2e = (char)((int)((short)(ushort)param_4[10] * 2 + (uint)param_4[9] + (uint)param_4[0xb] + 2
                         ) >> 2);
  uStack_31 = (char)((int)((short)(ushort)param_4[7] * 2 + (uint)param_4[6] + (uint)param_4[8] + 2)
                    >> 2);
  local_32 = (char)((int)((short)(ushort)param_4[6] * 2 + (uint)param_4[5] + (uint)param_4[7] + 2)
                   >> 2);
  uStack_2d = (char)((int)((short)(ushort)param_4[0xb] * 2 + (uint)param_4[10] + (uint)param_4[0xc]
                          + 2) >> 2);
  local_3a = (char)((int)((uint)param_4[-1] + (uint)*(byte *)(param_3 + 0xf) + 1) >> 1);
  uStack_39 = (char)((int)((short)(ushort)param_4[-1] * 2 + (uint)*param_4 +
                           (uint)*(byte *)(param_3 + 0xf) + 2) >> 2);
  puVar1 = (undefined4 *)&local_3a;
  do {
    bVar5 = local_58 != puVar1;
    uVar4 = puVar1[1];
    uVar3 = puVar1[2];
    uVar2 = puVar1[3];
    *param_1 = *puVar1;
    param_1[1] = uVar4;
    param_1[2] = uVar3;
    param_1[3] = uVar2;
    param_1 = (undefined4 *)((int)param_1 + param_2);
    puVar1 = (undefined4 *)((int)puVar1 + -2);
  } while (bVar5);
  return;
}
