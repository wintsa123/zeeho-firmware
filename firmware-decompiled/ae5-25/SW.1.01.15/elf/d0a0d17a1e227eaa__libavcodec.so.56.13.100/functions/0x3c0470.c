// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003c0470
// 地址：0x3c0470
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c0470(undefined4 *param_1,int param_2,int param_3,byte *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 local_40 [3];
  undefined1 local_32;
  undefined1 uStack_31;
  undefined1 local_2e;
  undefined1 uStack_2d;

  local_2e = (char)((int)((short)(ushort)param_4[2] * 2 + (uint)param_4[1] + (uint)param_4[3] + 2)
                   >> 2);
  uStack_2d = (char)((int)((short)(ushort)param_4[3] * 2 + (uint)param_4[2] + (uint)param_4[4] + 2)
                    >> 2);
  puVar1 = (undefined4 *)&local_32;
  uStack_31 = (char)((int)((short)(ushort)param_4[-1] * 2 + (uint)*param_4 +
                           (uint)*(byte *)(param_3 + 7) + 2) >> 2);
  local_32 = (char)((int)((uint)param_4[-1] + (uint)*(byte *)(param_3 + 7) + 1) >> 1);
  do {
    uVar3 = *puVar1;
    bVar4 = local_40 != puVar1;
    uVar2 = puVar1[1];
    puVar1 = (undefined4 *)((int)puVar1 + -2);
    *param_1 = uVar3;
    param_1[1] = uVar2;
    param_1 = (undefined4 *)((int)param_1 + param_2);
  } while (bVar4);
  return;
}
