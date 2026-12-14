// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003c080c
// 地址：0x3c080c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c080c(undefined4 *param_1,int param_2,int param_3,byte *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 local_38;
  undefined1 local_31 [4];
  undefined1 local_2d;

  local_31[0] = (char)((int)((short)(ushort)param_4[-1] * 2 + (uint)*(byte *)(param_3 + 7) +
                             (uint)*param_4 + 2) >> 2);
  puVar3 = (undefined4 *)local_31;
  local_2d = (char)((int)((short)(ushort)param_4[3] * 2 + (uint)param_4[2] + (uint)param_4[4] + 2)
                   >> 2);
  do {
    uVar2 = *puVar3;
    bVar4 = &local_38 != puVar3;
    uVar1 = puVar3[1];
    puVar3 = (undefined4 *)((int)puVar3 + -1);
    *param_1 = uVar2;
    param_1[1] = uVar1;
    param_1 = (undefined4 *)((int)param_1 + param_2);
  } while (bVar4);
  return;
}
