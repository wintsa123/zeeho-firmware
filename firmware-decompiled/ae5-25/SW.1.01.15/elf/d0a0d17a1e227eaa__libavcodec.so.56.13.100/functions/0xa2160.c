// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_000a2160
// 地址：0xa2160
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a2160(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  bVar1 = *(byte *)(param_3 + 1);
  puVar6 = (undefined4 *)((int)param_1 + param_4 * 2);
  lVar2 = (ulonglong)(uint)bVar1 * 0x1010101;
  puVar5 = (undefined4 *)((int)param_1 + param_4 * 3);
  puVar4 = (undefined4 *)((int)param_1 + param_4 * 5);
  *param_1 = (int)lVar2;
  param_1[1] = (uint)bVar1 * 0x1010101 + (int)((ulonglong)lVar2 >> 0x20);
  puVar3 = (undefined4 *)((int)param_1 + param_4 * 6);
  bVar1 = *(byte *)(param_3 + 2);
  lVar2 = (ulonglong)(uint)bVar1 * 0x1010101;
  *(undefined4 *)((int)param_1 + param_4) = (int)lVar2;
  ((undefined4 *)((int)param_1 + param_4))[1] =
       (uint)bVar1 * 0x1010101 + (int)((ulonglong)lVar2 >> 0x20);
  bVar1 = *(byte *)(param_3 + 3);
  lVar2 = (ulonglong)(uint)bVar1 * 0x1010101;
  *puVar6 = (int)lVar2;
  puVar6[1] = (uint)bVar1 * 0x1010101 + (int)((ulonglong)lVar2 >> 0x20);
  bVar1 = *(byte *)(param_3 + 4);
  lVar2 = (ulonglong)(uint)bVar1 * 0x1010101;
  *puVar5 = (int)lVar2;
  puVar5[1] = (uint)bVar1 * 0x1010101 + (int)((ulonglong)lVar2 >> 0x20);
  bVar1 = *(byte *)(param_3 + 5);
  lVar2 = (ulonglong)(uint)bVar1 * 0x1010101;
  param_1[param_4] = (int)lVar2;
  (param_1 + param_4)[1] = (uint)bVar1 * 0x1010101 + (int)((ulonglong)lVar2 >> 0x20);
  bVar1 = *(byte *)(param_3 + 6);
  lVar2 = (ulonglong)(uint)bVar1 * 0x1010101;
  *puVar4 = (int)lVar2;
  puVar4[1] = (uint)bVar1 * 0x1010101 + (int)((ulonglong)lVar2 >> 0x20);
  bVar1 = *(byte *)(param_3 + 7);
  lVar2 = (ulonglong)(uint)bVar1 * 0x1010101;
  *puVar3 = (int)lVar2;
  puVar3[1] = (uint)bVar1 * 0x1010101 + (int)((ulonglong)lVar2 >> 0x20);
  bVar1 = *(byte *)(param_3 + 8);
  lVar2 = (ulonglong)(uint)bVar1 * 0x1010101;
  *(undefined4 *)(param_4 + (int)puVar3) = (int)lVar2;
  ((undefined4 *)(param_4 + (int)puVar3))[1] =
       (uint)bVar1 * 0x1010101 + (int)((ulonglong)lVar2 >> 0x20);
  return;
}
